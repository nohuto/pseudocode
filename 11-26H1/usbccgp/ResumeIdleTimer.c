/*
 * XREFs of ResumeIdleTimer @ 0x140008980
 * Callers:
 *     DispatchPdoSetPower @ 0x140007274 (DispatchPdoSetPower.c)
 *     DispatchPdoIdleNotificationRequest @ 0x140008654 (DispatchPdoIdleNotificationRequest.c)
 *     CompletionForSuspendControlRequest @ 0x14000EAA0 (CompletionForSuspendControlRequest.c)
 *     PdoStartTimeoutDpc @ 0x14000FBD0 (PdoStartTimeoutDpc.c)
 *     PdoRemoveDevice @ 0x14002C5D4 (PdoRemoveDevice.c)
 * Callees:
 *     AllocateWorkerIfNeeded @ 0x140006D6C (AllocateWorkerIfNeeded.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall ResumeIdleTimer(__int64 a1)
{
  char v1; // di
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // al
  _DWORD *v5; // r9
  __int64 i; // r8
  int v8; // edx
  int WorkerIfNeeded; // edi

  v1 = 1;
  if ( *(_BYTE *)(a1 + 1376) == 1 )
    return 3221225473LL;
  v3 = (KSPIN_LOCK *)(a1 + 696);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v5 = *(_DWORD **)(a1 + 128);
  for ( i = 0LL; (unsigned int)i < *v5; i = (unsigned int)(i + 1) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v5[2 * i + 2] + 64LL) + 304LL) & 0x17) == 0 )
    {
      v1 = 0;
      break;
    }
  }
  KeReleaseSpinLock(v3, v4);
  if ( !v1 )
    return 0LL;
  WorkerIfNeeded = AllocateWorkerIfNeeded(a1, (void (__fastcall *)(__int64, _QWORD))ResumeIdleTimerWorker);
  if ( WorkerIfNeeded < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      v8,
      7,
      64,
      (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
  return (unsigned int)WorkerIfNeeded;
}
