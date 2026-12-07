/*
 * XREFs of UserRemoteConnectedSessionUsingWddm
 * Callers:
 *     ?CreateWithUserCritHeld@DISPLAYCONFIG_USER_SESSION_STATE@@SA?AV1@XZ
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 *     UserIsWddmConnectedSession
 *     xxxVideoPortCalloutThread
 * Callees:
 *     <none>
 */

__int64 __fastcall UserRemoteConnectedSessionUsingWddm(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8

  v6 = 0;
  if ( *(_WORD *)(W32GetUserSessionState(a1, a2, a3) + 70120)
    && *(_WORD *)(W32GetUserSessionState(v4, v3, v5) + 70120) != 0xFFFF )
  {
    return *(_DWORD *)(W32GetUserSessionState(0xFFFFLL, v8, v9) + 70072) != 0;
  }
  return v6;
}
