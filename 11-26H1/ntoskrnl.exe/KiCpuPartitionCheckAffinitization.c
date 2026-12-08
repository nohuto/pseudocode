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
        _KPROCESS *a1,
        __int64 a2,
        struct _KAFFINITY_EX *a3,
        unsigned __int8 a4)
{
  __int64 v4; // rbx
  int v6; // r13d
  __int64 v7; // r14
  unsigned __int8 CurrentIrql; // si
  unsigned int v10; // edx
  unsigned int v11; // ecx
  struct _KAFFINITY_EX **v12; // r12
  struct _KAFFINITY_EX *v13; // rdi
  $B38C3B1372D6E954799962D5DD404846 *v14; // rcx
  __int64 v15; // rbx
  struct _KAFFINITY_EX *v16; // r14
  unsigned __int16 v17; // cx
  __int64 v18; // r8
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
    v10 = ((unsigned int)KiCpuPartitionLogPerProcessorBuffer >> 13) & 0x3FFFF;
    _BitScanReverse(&v11, v10);
    v12 = (struct _KAFFINITY_EX **)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v11 - 2)
                                              + 8LL * (v10 ^ (1 << v11))
                                              + 8)
                                  + 8 * (((unsigned __int64)KiCpuPartitionLogPerProcessorBuffer >> 4) & 0x1FF));
    v13 = *v12;
    v14 = &(*v12)->8;
    v13->Count = 1;
    v13->Size = v4;
    v13->Reserved = 0;
    memset_0(v14, 0, 8 * v4);
    if ( a1->CpuPartitionList.Flink == &a1->CpuPartitionList )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(KiSystemCpuPartition + 8));
      v15 = KiSystemCpuPartition;
      RtlpCopyAffinityEx(v13, v13->Size, *(struct _KAFFINITY_EX **)KiSystemCpuPartition);
      KxReleaseSpinLock((PKSPIN_LOCK)(v15 + 8));
      goto LABEL_16;
    }
    v16 = v12[1];
    memset_0(v16, 0, 8 * v4);
    KeQueryCpuSetsProcess((__int64)a1, (__int64)v16, v4, 1);
    v17 = 0;
    if ( !(_WORD)v4 )
    {
LABEL_15:
      v7 = a2;
LABEL_16:
      if ( !(unsigned int)RtlpAndAffinityExNoResult(v13, a3) )
      {
        EtwTraceCpuPartitionAffinityViolation(v6, (__int64)a1, v7, &a3->Count, (__int64)v12);
      }
      goto LABEL_18;
    }
    while ( 1 )
    {
      v18 = *((_QWORD *)&v16->Count + v17);
      if ( v13->Count > v17 )
      {
        goto LABEL_13;
      }
      if ( v13->Size > v17 )
      {
        break;
      }
LABEL_14:
      if ( ++v17 >= (unsigned __int16)v4 )
      {
        goto LABEL_15;
      }
    }
    v13->Count = v17 + 1;
LABEL_13:
    v13->Bitmap[v17] |= v18;
    goto LABEL_14;
  }
LABEL_19:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
