/*
 * XREFs of DisableIdleTimer @ 0x140007B50
 * Callers:
 *     DispatchFdoSetPower @ 0x140004590 (DispatchFdoSetPower.c)
 *     CheckParentIdleWorker @ 0x140005AB0 (CheckParentIdleWorker.c)
 *     ParentSetD0 @ 0x140007938 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x140007F40 (CancelFdoIdleIrp.c)
 *     DispatchFdoQueryPower @ 0x1400095BC (DispatchFdoQueryPower.c)
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 * Callees:
 *     AcquireMutex @ 0x140007E1C (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x1400082D0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x140008C24 (WPP_RECORDER_SF_qccccqd.c)
 *     StopIdleTimer @ 0x140027F60 (StopIdleTimer.c)
 */

LONG __fastcall DisableIdleTimer(__int64 a1)
{
  struct _KMUTANT *v2; // rbp
  int v3; // edx
  int v4; // r8d
  int v5; // edi
  LONG result; // eax

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v2 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v3, v4, 58);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v5 = *(_DWORD *)(a1 + 856);
    if ( v5 == 3 || v5 == 1 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v3) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          v3,
          7,
          59,
          (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
          *(_QWORD *)(a1 + 32),
          v5,
          2);
      }
      if ( v5 == 1 )
        StopIdleTimer(a1);
    }
    return KeReleaseMutex(v2, 0);
  }
  return result;
}
