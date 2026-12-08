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
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rbx
  int v11; // eax
  _QWORD *v12; // r14
  void *v13; // rcx
  __int64 VmPartition; // rax
  __int64 v15; // r8

  v4 = 32 * a2;
  v7 = 32 * a2 + 32;
  if ( (int)PsChargeProcessNonPagedPoolQuota(BugCheckParameter1, v7) < 0 )
  {
    return 0LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(64LL, 112LL, 1682140493LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    PsReturnProcessNonPagedPoolQuota(BugCheckParameter1, v7);
    return 0LL;
  }
  v11 = MmGetCurrentProcessorColor();
  v12 = ExAllocatePoolMm(64LL, 32LL, 1749249357LL, v11 | 0x80000000);
  if ( !v12 )
  {
    PsReturnProcessNonPagedPoolQuota(BugCheckParameter1, v7);
    v13 = PoolMm;
LABEL_7:
    ExFreePoolWithTag(v13, 0);
    return 0LL;
  }
  if ( !MiAllocateProtoPool(64LL, v4, 1816358221LL) )
  {
    PsReturnProcessNonPagedPoolQuota(BugCheckParameter1, v7);
    ExFreePoolWithTag(PoolMm, 0);
    v13 = v12;
    goto LABEL_7;
  }
  VmPartition = MiGetVmPartition(BugCheckParameter1 + 1024);
  *v12 = a2;
  v12[2] = v15;
  v12[1] = 1LL;
  PoolMm[4] = v15 + v4 - 32;
  PoolMm[3] = v15;
  PoolMm[6] = 0LL;
  PoolMm[5] = a2;
  PoolMm[7] = v12;
  PoolMm[8] = v7;
  PoolMm[12] = a3;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(VmPartition + 2136)) <= 1 )
  {
    __fastfail(0xEu);
  }
  v12[3] = VmPartition;
  return PoolMm;
}
