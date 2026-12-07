/*
 * XREFs of SafeEnableMDEV
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     UpdateGraphicsDeviceList
 *     xxxUserSetDisplayConfig
 *     xxxVideoPortCalloutThread
 * Callees:
 *     DrvEnableMDEV
 */

__int64 __fastcall SafeEnableMDEV(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  v3 = a1;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 44412) )
  {
    if ( !*(_DWORD *)(W32GetUserGdiSessionState(v4) + 28) )
    {
      return 0LL;
    }
    UserSessionState = W32GetUserSessionState(v6, v5, v7);
    if ( !(unsigned int)DrvEnableMDEV(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 16LL), 1, v3) )
    {
      return 0LL;
    }
    _InterlockedExchange((volatile __int32 *)(W32GetUserSessionState(v10, v9, v11) + 44412), 0);
  }
  return 1LL;
}
