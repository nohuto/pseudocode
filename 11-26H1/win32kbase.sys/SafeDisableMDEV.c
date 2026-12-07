/*
 * XREFs of SafeDisableMDEV
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     UpdateGraphicsDeviceList
 *     xxxUserSetDisplayConfig
 *     xxxVideoPortCalloutThread
 * Callees:
 *     DrvDisableMDEV
 */

__int64 __fastcall SafeDisableMDEV(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  v3 = a1;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 44412) )
  {
    return 1LL;
  }
  UserSessionState = W32GetUserSessionState(v5, v4, v6);
  if ( !(unsigned int)DrvDisableMDEV(*(struct _MDEV **)(*(_QWORD *)(UserSessionState + 58104) + 16LL), 1, v3) )
  {
    return 0LL;
  }
  _InterlockedExchange((volatile __int32 *)(W32GetUserSessionState(v9, v8, v10) + 44412), 1);
  return 1LL;
}
