/*
 * XREFs of KeCpuPartitionMoveCpus
 * Callers:
 *     KeDeleteCpuPartition
 *     NtSetInformationCpuPartition
 *     PsCpuPartitionMoveCpus
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockAtDpcLevel
 *     KiAcquireCpuPartitionLock
 *     KiAdjustProcessCpuSetsAfterCpuPartitionChange
 *     KiAvailableCpusSubscriptionQueueWorkItem
 *     KiCpuPartitionUpdatePrcbs
 *     KiLowerIrqlProcessIrqlFlags
 *     KiModifySystemAllowedCpuSetsWithLock
 *     KiUpdateProcessAvailableCpuState
 *     KiUpdateSystemAvailableCpuState
 *     KxReleaseSpinLock
 *     RtlOrAffinityEx
 *     RtlSubtractAffinityEx
 */

__int64 __fastcall KeCpuPartitionMoveCpus(__int64 a1, _WORD **a2, struct _KAFFINITY_EX *a3, char a4)
{
  _WORD **v5; // r14
  __int64 v8; // rbx
  PVOID Pool2; // r13
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // r12
  struct _KAFFINITY_EX *v12; // r9
  struct _KAFFINITY_EX *v13; // r8
  unsigned __int16 Count; // r10
  unsigned __int16 v15; // bx
  unsigned __int16 i; // dx
  unsigned __int64 v17; // rcx
  struct _KAFFINITY_EX *v18; // r8
  unsigned __int16 j; // dx
  unsigned int v20; // edi
  _QWORD *v21; // rbp
  _QWORD *v22; // rsi
  unsigned __int16 v23; // r14
  __int64 v24; // rbx
  _QWORD *v25; // rsi
  unsigned __int16 v26; // r14
  __int64 v27; // rbx
  unsigned __int8 v29[2]; // [rsp+30h] [rbp-58h] BYREF
  __int16 v30; // [rsp+32h] [rbp-56h]

  v5 = a2;
  v29[0] = 0;
  v30 = KiActiveGroups;
  v8 = (unsigned __int16)KiActiveGroups;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned __int16)KiActiveGroups, 'uCiK');
  v10 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * v8, 'uCiK');
  v11 = v10;
  if ( Pool2 && v10 )
  {
    KiAcquireCpuPartitionLock((__int64)v5, v29);
    v12 = (struct _KAFFINITY_EX *)*v5;
    v13 = a3;
    Count = a3->Count;
    v15 = **v5;
    if ( a3->Count >= v15 )
    {
      Count = **v5;
    }
    else
    {
      v13 = (struct _KAFFINITY_EX *)*v5;
    }
    for ( i = 0; i < Count; ++i )
    {
      v17 = a3->Bitmap[i];
      if ( (v17 & v12->Bitmap[i]) != v17 )
      {
        goto LABEL_24;
      }
    }
    if ( v13 != v12 )
    {
      while ( i < v13->Count )
      {
        if ( a3->Bitmap[i] )
        {
          goto LABEL_24;
        }
        ++i;
      }
    }
    if ( !a4 )
    {
      v18 = a3;
      if ( a3->Count < v15 )
      {
        v18 = (struct _KAFFINITY_EX *)*v5;
      }
      for ( j = 0; j < Count; ++j )
      {
        if ( a3->Bitmap[j] != v12->Bitmap[j] )
        {
          goto LABEL_25;
        }
      }
      while ( j < v18->Count )
      {
        if ( v18->Bitmap[j] )
        {
          goto LABEL_25;
        }
        ++j;
      }
LABEL_24:
      v20 = -1073741811;
LABEL_26:
      KxReleaseSpinLock((PKSPIN_LOCK)v5 + 1);
      goto LABEL_43;
    }
LABEL_25:
    v20 = 0;
    if ( v5 == (_WORD **)a1 )
    {
      goto LABEL_26;
    }
    RtlSubtractAffinityEx((struct _KAFFINITY_EX *)*v5, a3, (__int64)*v5);
    if ( v5 == (_WORD **)KiSystemCpuPartition )
    {
      v20 = KiModifySystemAllowedCpuSetsWithLock(0, 0LL, a3, 0, 2);
    }
    KxReleaseSpinLock((PKSPIN_LOCK)v5 + 1);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 8));
    RtlOrAffinityEx(*(struct _KAFFINITY_EX **)a1, a3, *(_QWORD *)a1);
    KiCpuPartitionUpdatePrcbs(a1, (__int64)a3);
    if ( a1 == KiSystemCpuPartition )
    {
      v20 = KiModifySystemAllowedCpuSetsWithLock(0, 0LL, a3, 0, 1);
    }
    KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 8));
    KeAcquireSpinLockAtDpcLevel(&KiCpuPartitionAssignmentLock);
    v21 = v5 + 2;
    v22 = v5[2];
    if ( v22 != v5 + 2 )
    {
      v23 = v30;
      do
      {
        v24 = *(v22 - 2);
        v22 = (_QWORD *)*v22;
        KiAdjustProcessCpuSetsAfterCpuPartitionChange(v24, v11, Pool2, v23, 0LL);
        KiUpdateProcessAvailableCpuState(v24, 1);
      }
      while ( v22 != v21 );
      v5 = a2;
    }
    v25 = *(_QWORD **)(a1 + 16);
    if ( v25 != (_QWORD *)(a1 + 16) )
    {
      v26 = v30;
      do
      {
        v27 = *(v25 - 2);
        v25 = (_QWORD *)*v25;
        KiAdjustProcessCpuSetsAfterCpuPartitionChange(v27, v11, Pool2, v26, 0LL);
        KiUpdateProcessAvailableCpuState(v27, 1);
      }
      while ( v25 != (_QWORD *)(a1 + 16) );
      v5 = a2;
    }
    KxReleaseSpinLock(&KiCpuPartitionAssignmentLock);
    if ( v5 == (_WORD **)KiSystemCpuPartition || a1 == KiSystemCpuPartition )
    {
      KiUpdateSystemAvailableCpuState();
    }
    KiAvailableCpusSubscriptionQueueWorkItem((PWORK_QUEUE_ITEM)(v5 + 5));
    KiAvailableCpusSubscriptionQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 40));
LABEL_43:
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v29[0]);
    }
    __writecr8(v29[0]);
  }
  else
  {
    v20 = -1073741670;
    if ( !Pool2 )
    {
      goto LABEL_48;
    }
  }
  ExFreePoolWithTag(Pool2, 0);
LABEL_48:
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return v20;
}
