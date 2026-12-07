/*
 * XREFs of MiBuildNewCloneDescriptor
 * Callers:
 *     MiCreateCloneZeroDescriptor
 *     MiSetCloneParentForkInProgress
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiAllocateProtoPool
 *     MiGetVmPartition
 *     MmGetCurrentProcessorColor
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 */

_QWORD *__fastcall MiBuildNewCloneDescriptor(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  int CurrentProcessorColor; // eax
  __int64 v11; // rcx
  _QWORD *PoolMm; // rbx
  int v13; // eax
  _QWORD *v14; // r14
  void *v15; // rcx
  __int64 VmPartition; // rax
  __int64 v17; // r8

  v4 = 32 * a2;
  v7 = 32 * a2 + 32;
  if ( (int)PsChargeProcessNonPagedPoolQuota(BugCheckParameter1, v7) < 0 )
  {
    return 0LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(v8);
  PoolMm = ExAllocatePoolMm(64LL, 112LL, 1682140493LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    PsReturnProcessNonPagedPoolQuota(BugCheckParameter1, v7);
    return 0LL;
  }
  v13 = MmGetCurrentProcessorColor(v11);
  v14 = ExAllocatePoolMm(64LL, 32LL, 1749249357LL, v13 | 0x80000000);
  if ( !v14 )
  {
    PsReturnProcessNonPagedPoolQuota(BugCheckParameter1, v7);
    v15 = PoolMm;
LABEL_7:
    ExFreePoolWithTag(v15, 0);
    return 0LL;
  }
  if ( !MiAllocateProtoPool(64LL, v4, 1816358221LL) )
  {
    PsReturnProcessNonPagedPoolQuota(BugCheckParameter1, v7);
    ExFreePoolWithTag(PoolMm, 0);
    v15 = v14;
    goto LABEL_7;
  }
  VmPartition = MiGetVmPartition(BugCheckParameter1 + 1024);
  *v14 = a2;
  v14[2] = v17;
  v14[1] = 1LL;
  PoolMm[4] = v17 + v4 - 32;
  PoolMm[3] = v17;
  PoolMm[6] = 0LL;
  PoolMm[5] = a2;
  PoolMm[7] = v14;
  PoolMm[8] = v7;
  PoolMm[12] = a3;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(VmPartition + 2136)) <= 1 )
  {
    __fastfail(0xEu);
  }
  v14[3] = VmPartition;
  return PoolMm;
}
