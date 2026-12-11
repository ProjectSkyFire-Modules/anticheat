/* This file is part of Project SkyFire. See LICENSE.md for copyright information. */
#pragma once
#include "AccountMgr.h"
#include "Config.h"

namespace AnticheatRBAC
{
    enum Permission : uint32
    {
        ROOT = 10100,
        STATUS = 10101,
        PLAYER = 10102,
        HISTORY = 10103,
        TOP = 10104,
        ALERTS = 10105,
        CLEAR = 10106,
    };

    inline void Register()
    {
        sAccountMgr->RegisterModulePermissions("mod-anticheat", {
            {ROOT, "Command: anticheat (mod-anticheat)", AccountMgr::GetModulePermissionSecurity("Anticheat.RBAC.Root", 3)},
            {STATUS, "Command: anticheat status (mod-anticheat)", AccountMgr::GetModulePermissionSecurity("Anticheat.RBAC.Status", 3)},
            {PLAYER, "Command: anticheat player (mod-anticheat)", AccountMgr::GetModulePermissionSecurity("Anticheat.RBAC.Player", 3)},
            {HISTORY, "Command: anticheat history (mod-anticheat)", AccountMgr::GetModulePermissionSecurity("Anticheat.RBAC.History", 3)},
            {TOP, "Command: anticheat top (mod-anticheat)", AccountMgr::GetModulePermissionSecurity("Anticheat.RBAC.Top", 3)},
            {ALERTS, "Command: anticheat alerts (mod-anticheat)", AccountMgr::GetModulePermissionSecurity("Anticheat.RBAC.Alerts", 3)},
            {CLEAR, "Command: anticheat clear (mod-anticheat)", AccountMgr::GetModulePermissionSecurity("Anticheat.RBAC.Clear", 3)},
        });
    }
}
