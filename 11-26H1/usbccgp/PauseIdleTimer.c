/*
 * XREFs of PauseIdleTimer @ 0x140027E20
 * Callers:
 *     CheckParentIdleWorker @ 0x140005AB0 (CheckParentIdleWorker.c)
 * Callees:
 *     AcquireMutex @ 0x140007E1C (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x1400082D0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qL @ 0x14000A224 (WPP_RECORDER_SF_qL.c)
 *     StopIdleTimer @ 0x140027F60 (StopIdleTimer.c)
 */

LONG __fastcall PauseIdleTimer(__int64 a1)
{
  struct _KMUTANT *v2; // rbp
  int v3; // esi
  LONG result; // eax
  __int64 v5; // [rsp+30h] [rbp-28h]

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v2 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
    v3 = *(_DWORD *)(a1 + 856);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(a1 + 1368),
        4u,
        7u,
        0x3Cu,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        *(_QWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 856));
    if ( v3 == 1 && !*(_BYTE *)(a1 + 860) )
    {
      *(_DWORD *)(a1 + 856) = 3;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v5) = 1;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          4u,
          7u,
          0x3Du,
          (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
          *(_QWORD *)(a1 + 32),
          v5,
          3);
      }
      StopIdleTimer(a1);
    }
    return KeReleaseMutex(v2, 0);
  }
  return result;
}
