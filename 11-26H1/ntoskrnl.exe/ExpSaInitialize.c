/*
 * XREFs of ExpSaInitialize
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExpSaAllocatorInitialize
 *     KeGetPrcb
 *     KeQueryMaximumProcessorCountEx
 *     memset_0
 */

char ExpSaInitialize()
{
  PVOID Pool2; // rax
  char v1; // bl
  ULONG MaximumProcessorCount; // ebp
  unsigned int v3; // esi
  __int64 v4; // rdi
  struct _KPRCB *CurrentPrcb; // rax
  POOL_NODE_REQUIREMENT v6; // eax
  PVOID v7; // rax
  __int64 Prcb; // rax
  PVOID v9; // rax
  PVOID v10; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-48h] BYREF

  ExSaPageGroupDescriptorArray = 0LL;
  ExSaPageArrays = 0LL;
  ExSaNonPagedSlotAllocator = 0LL;
  ExSaPagedSlotAllocator = 0LL;
  ExSaPageGroupDescriptorArrayLock = 0LL;
  ExtendedParameters = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'aSxE');
  ExSaPageGroupDescriptorArray = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  memset_0(Pool2, 0, 0x80uLL);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  ExSaPageArrays = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * MaximumProcessorCount, 'aSxE');
  if ( !ExSaPageArrays )
  {
    return 0;
  }
  v3 = KeNumberProcessors_0;
  v4 = 0LL;
  v1 = 1;
  while ( (unsigned int)v4 < MaximumProcessorCount )
  {
    if ( (unsigned int)v4 >= v3 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
    }
    else
    {
      CurrentPrcb = (struct _KPRCB *)KeGetPrcb(v4);
    }
    v6 = CurrentPrcb->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000;
    *(_BYTE *)&ExtendedParameters.0 = 3;
    ExtendedParameters.PreferredNode = v6;
    v7 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x80uLL, 'aSxE', &ExtendedParameters, 1u);
    *(_QWORD *)(ExSaPageArrays + 8 * v4) = v7;
    if ( !v7 )
    {
      return 0;
    }
    memset_0(v7, 0, 0x80uLL);
    Prcb = KeGetPrcb(v4);
    if ( Prcb )
    {
      *(_QWORD *)(Prcb + 35952) = *(_QWORD *)(ExSaPageArrays + 8 * v4);
    }
    v4 = (unsigned int)(v4 + 1);
  }
  v9 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'aSxE');
  ExSaNonPagedSlotAllocator = (__int64)v9;
  if ( !v9 )
  {
    return 0;
  }
  ExpSaAllocatorInitialize((__int64)v9, 0);
  v10 = ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'aSxE');
  ExSaPagedSlotAllocator = (ULONG_PTR)v10;
  if ( !v10 )
  {
    return 0;
  }
  ExpSaAllocatorInitialize((__int64)v10, 1);
  return v1;
}
