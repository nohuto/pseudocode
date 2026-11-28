/*
 * XREFs of ResumeIdleTimerWorker @ 0x140008DD0
 * Callers:
 *     <none>
 * Callees:
 *     AcquireMutex @ 0x140007E1C (AcquireMutex.c)
 *     StartIdleTimer @ 0x14000822C (StartIdleTimer.c)
 *     WPP_RECORDER_SF_qLL @ 0x1400082D0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qL @ 0x14000A224 (WPP_RECORDER_SF_qL.c)
 */

LONG __fastcall ResumeIdleTimerWorker(__int64 a1)
{
  struct _KMUTANT *v1; // rsi
  int v3; // edx
  int v4; // ebp
  __int64 v6; // [rsp+30h] [rbp-28h]

  v1 = (struct _KMUTANT *)(a1 + 904);
  AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
  v4 = *(_DWORD *)(a1 + 856);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = 4;
    WPP_RECORDER_SF_qL(
      *(_QWORD *)(a1 + 1368),
      v3,
      7,
      62,
      (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
      *(_QWORD *)(a1 + 32),
      *(_DWORD *)(a1 + 856));
  }
  *(_BYTE *)(a1 + 860) = 1;
  if ( v4 == 3 )
  {
    *(_DWORD *)(a1 + 856) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v6) = 3;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(a1 + 1368),
        4u,
        7u,
        0x3Fu,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        *(_QWORD *)(a1 + 32),
        v6,
        1);
    }
    StartIdleTimer(a1, 1);
  }
  return KeReleaseMutex(v1, 0);
}
