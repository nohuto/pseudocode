/*
 * XREFs of MiIssueSegmentDereferenceWork
 * Callers:
 *     MiDereferenceSegmentThread
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeQueryPerformanceCounter
 *     KeWaitForMultipleObjects
 *     memset_0
 *     MiComputeUnusedSegmentReduction
 *     MiPrepareDeleteOnClose
 *     MiSaveUnusedSegmentCalibration
 *     MiSegmentDereferenceWorker
 */

void __fastcall MiIssueSegmentDereferenceWork(__int64 a1, int a2)
{
  unsigned int v4; // edi
  ULONG *PoolMm; // rsi
  LARGE_INTEGER v6; // rbx
  _WORK_QUEUE_ITEM *v7; // r14
  ULONG *v8; // rbp
  LARGE_INTEGER v9; // r8
  unsigned int i; // edx
  _QWORD *v11; // rax
  _BYTE *v12; // rcx
  __int64 v13; // rax
  KIRQL v14; // al
  KIRQL v15; // r12
  LONG *v16; // rcx
  unsigned int j; // edi
  KIRQL v18; // al
  LONG *v19; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp-6C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-6C0h]
  ULONG *v22; // [rsp+50h] [rbp-6B8h]
  _BYTE v23[4]; // [rsp+60h] [rbp-6A8h] BYREF
  int v24; // [rsp+64h] [rbp-6A4h]

  v24 = 0;
  memset_0(v23, 0, 0x644uLL);
  if ( (unsigned int)KeNumberProcessors_0 < 4 )
  {
    v4 = 1;
  }
  else
  {
    v4 = (unsigned int)KeNumberProcessors_0 >> 2;
    if ( (unsigned int)KeNumberProcessors_0 >> 2 > 0x10 )
    {
      v4 = 16;
    }
  }
  if ( a2 == 7
    || v4 == 1
    || (PoolMm = (ULONG *)ExAllocatePoolMm(
                            64LL,
                            (1568 * v4) | 0x18,
                            1917086029LL,
                            KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000)) == 0LL )
  {
    memset_0(v23, 0, 0x648uLL);
    PoolMm = (ULONG *)v23;
    v4 = 1;
  }
  PerformanceFrequency.QuadPart = 0LL;
  v6 = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart != 10000000 )
  {
    v6.QuadPart = 10000000 * v6.QuadPart / PerformanceFrequency.QuadPart;
  }
  v7 = (_WORK_QUEUE_ITEM *)(PoolMm + 6);
  v21 = v4;
  v8 = PoolMm + 6;
  *PoolMm = v4;
  v22 = &PoolMm[378 * v4];
  v9.QuadPart = (LONGLONG)(v22 + 6);
  PerformanceFrequency.QuadPart = (LONGLONG)(v22 + 6);
  if ( (unsigned int)(a2 - 2) <= 1 )
  {
    MiComputeUnusedSegmentReduction(a1, a2, (__int64)(PoolMm + 2));
    v9 = PerformanceFrequency;
  }
  for ( i = 0; i < v4; *(_QWORD *)(v9.QuadPart + 8 * v13) = v12 )
  {
    v8[14] = a2;
    v11 = v8 + 10;
    *(_WORD *)((char *)v8 + 33) = 1536;
    v12 = v8 + 8;
    v8[9] = 0;
    v8 += 378;
    *v12 = 0;
    *((_QWORD *)v8 - 183) = v11;
    *v11 = v11;
    v13 = i++;
    *((_QWORD *)v8 - 181) = a1;
  }
  v14 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2112));
  *(_QWORD *)(a1 + 2432) = PoolMm;
  v15 = v14;
  if ( a2 == 4 )
  {
    MiPrepareDeleteOnClose(a1);
  }
  v16 = (LONG *)(a1 + 2112);
  if ( v15 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v16);
  }
  else
  {
    ExReleaseSpinLockExclusive(v16, v15);
  }
  for ( j = v4 - 1; j; --j )
  {
    v7->Parameter = v7;
    v7->WorkerRoutine = (void (__fastcall *)(void *))MiSegmentDereferenceWorker;
    v7->List.Flink = 0LL;
    ExQueueWorkItem(v7, CriticalWorkQueue);
    v7 = (_WORK_QUEUE_ITEM *)((char *)v7 + 1512);
  }
  v7->WorkerRoutine = (void (__fastcall *)(void *))1;
  MiSegmentDereferenceWorker((__int64)v7);
  if ( PoolMm != (ULONG *)v23 )
  {
    KeWaitForMultipleObjects(
      *PoolMm,
      (PVOID *__attribute__((__org_arrdim(0,0))))PerformanceFrequency.QuadPart,
      WaitAll,
      Executive,
      0,
      0,
      0LL,
      (PKWAIT_BLOCK)&v22[2 * v21 + 6]);
  }
  if ( (unsigned int)(a2 - 2) <= 1 )
  {
    MiSaveUnusedSegmentCalibration(PoolMm, v6);
  }
  v18 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2112));
  *(_QWORD *)(a1 + 2432) = 0LL;
  v19 = (LONG *)(a1 + 2112);
  if ( v18 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v19);
  }
  else
  {
    ExReleaseSpinLockExclusive(v19, v18);
  }
  if ( PoolMm != (ULONG *)v23 )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
}
