/*
 * XREFs of KiCpuPartitionCheckAffinitization
 * Callers:
 *     HalpTimerStallExecutionProcessor
 *     KeSetAffinityProcess
 *     KeSetSystemGroupAffinityThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KeStallExecutionProcessor
 *     KeStartThread
 *     KiSetLegacyAffinityThread
 * Callees:
 *     ?RtlpAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     EtwTraceCpuPartitionAffinityViolation
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeAcquireSpinLockAtDpcLevel
 *     KeQueryCpuSetsProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     memset_0
 */

__int64 __fastcall KiCpuPartitionCheckAffinitization(
        __int64 a1,
        __int64 a2,
        struct _KAFFINITY_EX *a3,
        unsigned __int8 a4)
{
  __int64 v4; // rbx
  int v6; // r13d
  __int64 v7; // r14
  unsigned __int8 CurrentIrql; // si
  __int64 v10; // rdx
  unsigned int v11; // edx
  unsigned int v12; // ecx
  struct _KAFFINITY_EX **v13; // r12
  struct _KAFFINITY_EX *v14; // rdi
  $B38C3B1372D6E954799962D5DD404846 *v15; // rcx
  __int64 v16; // rbx
  struct _KAFFINITY_EX *v17; // r14
  unsigned __int16 v18; // cx
  __int64 v19; // r8
  __int64 result; // rax

  v4 = (unsigned __int16)KiMaximumGroups;
  v6 = a4;
  v7 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( ExAcquireRundownProtection_0(&KiCpuPartitionLogPerProcessorBufferRundown) )
  {
    if ( KiCpuPartitionLogPerProcessorBuffer == -1 )
    {
LABEL_18:
      ExReleaseRundownProtection_0(&KiCpuPartitionLogPerProcessorBufferRundown);
      goto LABEL_19;
    }
    v11 = ((unsigned int)KiCpuPartitionLogPerProcessorBuffer >> 13) & 0x3FFFF;
    _BitScanReverse(&v12, v11);
    v13 = (struct _KAFFINITY_EX **)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v12 - 2)
                                              + 8LL * (v11 ^ (1 << v12))
                                              + 8)
                                  + 8 * (((unsigned __int64)KiCpuPartitionLogPerProcessorBuffer >> 4) & 0x1FF));
    v14 = *v13;
    v15 = &(*v13)->8;
    v14->Count = 1;
    v14->Size = v4;
    v14->Reserved = 0;
    memset_0(v15, 0, 8 * v4);
    if ( *(_QWORD *)(a1 + 432) == a1 + 432 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(KiSystemCpuPartition + 8));
      v16 = KiSystemCpuPartition;
      RtlpCopyAffinityEx(v14, v14->Size, *(struct _KAFFINITY_EX **)KiSystemCpuPartition);
      KxReleaseSpinLock((PKSPIN_LOCK)(v16 + 8));
      goto LABEL_16;
    }
    v17 = v13[1];
    memset_0(v17, 0, 8 * v4);
    KeQueryCpuSetsProcess(a1, (__int64)v17, v4, 1);
    v18 = 0;
    if ( !(_WORD)v4 )
    {
LABEL_15:
      v7 = a2;
LABEL_16:
      if ( !(unsigned int)RtlpAndAffinityExNoResult(v14, a3) )
      {
        EtwTraceCpuPartitionAffinityViolation(v6, a1, v7, &a3->Count, (__int64)v13);
      }
      goto LABEL_18;
    }
    while ( 1 )
    {
      v19 = *((_QWORD *)&v17->Count + v18);
      if ( v14->Count > v18 )
      {
        goto LABEL_13;
      }
      if ( v14->Size > v18 )
      {
        break;
      }
LABEL_14:
      if ( ++v18 >= (unsigned __int16)v4 )
      {
        goto LABEL_15;
      }
    }
    v14->Count = v18 + 1;
LABEL_13:
    v14->Bitmap[v18] |= v19;
    goto LABEL_14;
  }
LABEL_19:
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
