/*
 * XREFs of EtwpCovSampCaptureContextStop
 * Callers:
 *     EtwpCoverageSamplerStop
 * Callees:
 *     EtwpCovSampCaptureCancelApcs
 *     EtwpCovSampCaptureCleanupLookasides
 *     EtwpCovSampCaptureFlushSampleBuffers
 *     EtwpCovSampCaptureFreeLookasides
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     KeResetEvent
 *     KeWaitForSingleObject
 */

void __fastcall EtwpCovSampCaptureContextStop(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  bool v5; // zf
  KIRQL v6; // bp
  _QWORD *i; // rdx
  LARGE_INTEGER v8; // rdi
  void *v9; // rcx
  void *v10; // rcx
  LARGE_INTEGER Timeout; // [rsp+60h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (KSPIN_LOCK *)(a1 + 632);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 632));
  v5 = *(_DWORD *)(a1 + 1284) == 0;
  v6 = v4;
  *(_DWORD *)(a1 + 1280) = 0;
  if ( !v5 )
  {
    *(_DWORD *)(a1 + 1284) = 0;
  }
  for ( i = *(_QWORD **)(a1 + 944); i != (_QWORD *)(a1 + 944); i = (_QWORD *)*i )
  {
    i[3] = 0LL;
  }
  KeResetEvent((PRKEVENT)(a1 + 1256));
  *(_DWORD *)(a1 + 1288) = 0;
  KeReleaseSpinLock(v3, v6);
  EtwpCovSampCaptureFlushSampleBuffers(a1);
  EtwpCovSampCaptureCleanupLookasides(a1);
  v8.QuadPart = -2500000LL;
  Timeout.QuadPart = -2500000LL;
  while ( KeWaitForSingleObject((PVOID)(a1 + 1256), Executive, 0, 0, &Timeout) )
  {
    EtwpCovSampCaptureCancelApcs(a1);
    EtwpCovSampCaptureFlushSampleBuffers(a1);
    v8.QuadPart *= 2LL;
    Timeout = v8;
    if ( v8.QuadPart < -9600000000LL )
    {
      Timeout.QuadPart = -9600000000LL;
      v8.QuadPart = -9600000000LL;
    }
  }
  EtwpCovSampCaptureFreeLookasides((_SLIST_HEADER *)a1);
  v9 = *(void **)(a1 + 1320);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'VwtE');
    *(_QWORD *)(a1 + 1320) = 0LL;
  }
  v10 = *(void **)(a1 + 1328);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'VwtE');
    *(_QWORD *)(a1 + 1328) = 0LL;
  }
  *(_QWORD *)(a1 + 1312) = 0LL;
  KeLeaveCriticalRegion();
}
