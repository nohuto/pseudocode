/*
 * XREFs of MmCreatePartition
 * Callers:
 *     DifGetAvailableSystemPages
 *     PspAllocatePartition
 * Callees:
 *     ExAllocateCacheAwareRundownProtection
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiAllocatePartitionId
 *     MiCreatePartitionOffsets
 *     MiCreatePfnBitMaps
 *     MiDeletePartition
 *     MiInitializeMemoryEvents
 *     MiInitializePartition
 *     MiInitializePartitionThreads
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MmCreatePartition(__int64 *a1, char a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  int CurrentProcessorColor; // eax
  __int64 v7; // rdx
  _QWORD *PoolMm; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  __int16 PartitionId; // ax
  int v14; // edi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax

  if ( (a2 & 1) != 0 )
  {
    *a1 = (__int64)&MiSystemPartition;
    result = 0LL;
    qword_140E38180 = (__int64)a1;
    return result;
  }
  MiCreatePartitionOffsets(0LL, 0LL);
  CurrentProcessorColor = MmGetCurrentProcessorColor(v5);
  PoolMm = ExAllocatePoolMm(64LL, v7 + 27712, 1632659789LL, CurrentProcessorColor | 0x80000000);
  v9 = (__int64)PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  MiCreatePartitionOffsets(PoolMm, ((unsigned __int64)PoolMm + 27775) & 0xFFFFFFFFFFFFFFC0uLL);
  *(_QWORD *)(v9 + 256) = a1;
  PartitionId = MiAllocatePartitionId(v9, v10, v11, v12);
  if ( !PartitionId )
  {
    ExFreePoolWithTag((PVOID)v9, 0);
    return 3221225495LL;
  }
  MiInitializePartition((ULONG_PTR *)v9, PartitionId);
  if ( MiInitializeMemoryEvents((ULONG_PTR *)v9)
    && (unsigned int)MiCreatePfnBitMaps(v9, 0LL)
    && (CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'rpiM'),
        (*(_QWORD *)(v9 + 3176) = CacheAwareRundownProtection) != 0LL) )
  {
    v14 = MiInitializePartitionThreads(v9);
    if ( v14 >= 0 )
    {
      *a1 = v9;
      if ( (a2 & 2) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v9 + 4), 0x20u);
        *(_OWORD *)(v9 + 21400) = 0LL;
        *(_OWORD *)(v9 + 21416) = 0LL;
        *(_OWORD *)(v9 + 21432) = 0LL;
        *(_QWORD *)(v9 + 21448) = 0LL;
      }
      return (unsigned int)v14;
    }
  }
  else
  {
    v14 = -1073741670;
  }
  MiDeletePartition((unsigned __int16 *)v9);
  return (unsigned int)v14;
}
