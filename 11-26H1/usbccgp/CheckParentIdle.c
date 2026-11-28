/*
 * XREFs of CheckParentIdle @ 0x14002531C
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     EnableIdleTimer @ 0x140007CA0 (EnableIdleTimer.c)
 *     AcquireMutex @ 0x140007E1C (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x1400082D0 (WPP_RECORDER_SF_qLL.c)
 */

void __fastcall CheckParentIdle(__int64 a1)
{
  struct _KMUTANT *v2; // rdi
  int v3; // [rsp+30h] [rbp-18h]
  int v4; // [rsp+38h] [rbp-10h]

  if ( (*(_DWORD *)(a1 + 1224) & 0x10) == 0 )
  {
    v2 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
    if ( *(_DWORD *)(a1 + 856) )
    {
      KeReleaseMutex(v2, 0);
    }
    else
    {
      *(_DWORD *)(a1 + 856) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = 2;
        v3 = 0;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          4u,
          7u,
          0xAu,
          (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
          *(_QWORD *)(a1 + 32),
          v3,
          v4);
      }
      KeReleaseMutex(v2, 0);
      EnableIdleTimer(a1, 0);
    }
  }
}
