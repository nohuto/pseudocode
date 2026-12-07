/*
 * XREFs of CitDisplayPowerChange
 * Callers:
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpAllowForegroundProcess@@YAHPEBU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 */

void __fastcall CitDisplayPowerChange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rbx
  int v8; // edx
  ULONG64 v9; // rdi
  int v10; // eax
  struct _CIT_IMPACT_CONTEXT *v11; // rcx
  struct tagPROCESSINFO *v12; // r8
  __int64 v13; // r8

  if ( CitIsEnabled(a1, a2, a3) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20080) + 32LL);
    v8 = *(_DWORD *)(a1 + 72);
    if ( (*(_DWORD *)(v7 + 200) == 0) == (v8 == 0) )
    {
      *(_DWORD *)(v7 + 200) = v8;
    }
    else
    {
      v9 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      if ( !*(_DWORD *)(a1 + 72) )
      {
        CitpSetForegroundProcess((struct _CIT_IMPACT_CONTEXT *)v7, (unsigned int)v9, 0LL, 0LL);
        CitpContextFlush((struct _CIT_IMPACT_CONTEXT *)v7, (unsigned int)v9, v13);
      }
      *(_DWORD *)(v7 + 200) = *(_DWORD *)(a1 + 72);
      if ( *(_DWORD *)(a1 + 72) )
      {
        LOBYTE(v10) = CitpAllowForegroundProcess((const struct _CIT_IMPACT_CONTEXT *)v7);
        if ( v10 )
        {
          v12 = *(struct tagPROCESSINFO **)(v7 + 128);
          if ( v12 )
          {
            CitpSetForegroundProcess(v11, (unsigned int)v9, v12, 0LL);
          }
        }
      }
    }
  }
}
