/*
 * XREFs of KeAssignCpuPartitionsToProcess
 * Callers:
 *     PspAssignCpuPartitionsToProcess
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiAcquireCpuPartitionAssignmentLock
 *     KiAdjustProcessCpuSetsAfterCpuPartitionChange
 *     KiNotifyAvailableCpusChangeProcess
 *     KiReleaseCpuPartitionAssignmentLock
 *     KiRemoveCpuPartitionAssignmentProcess
 *     KiUpdateProcessAvailableCpuState
 *     PsDereferenceCpuPartition
 *     PsReferenceCpuPartition
 */

__int64 __fastcall KeAssignCpuPartitionsToProcess(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  __int64 v7; // rbx
  PVOID Pool2; // r13
  unsigned __int16 *v9; // r12
  _QWORD *v10; // rax
  _QWORD *v11; // r15
  __int64 i; // rbx
  PVOID v13; // rax
  __int64 j; // rbx
  __int64 v15; // rdx
  __int64 v16; // r11
  __int64 *v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // r9
  _QWORD *v20; // r10
  unsigned int v21; // esi
  _QWORD *v22; // rdi
  _QWORD *v23; // rax
  _QWORD *v24; // rdx
  _QWORD *v25; // rbx
  _QWORD *v26; // rcx
  __int64 k; // rbx
  void *v28; // rcx
  unsigned __int16 v30; // [rsp+30h] [rbp-20h]
  _QWORD v31[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int8 v32; // [rsp+98h] [rbp+48h] BYREF
  char v33; // [rsp+A8h] [rbp+58h]

  v33 = a4;
  v31[1] = v31;
  v32 = 0;
  v31[0] = v31;
  v30 = KiActiveGroups;
  v7 = (unsigned __int16)KiActiveGroups;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned __int16)KiActiveGroups, 'uCiK');
  v9 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * v7, 'uCiK');
  v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * a2, 'uCiK');
  v11 = v10;
  if ( Pool2 && v9 && v10 )
  {
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'uCiK');
      if ( !v13 )
      {
        goto LABEL_18;
      }
      v11[i] = v13;
    }
    for ( j = 0LL; (unsigned int)j < a2; j = (unsigned int)(j + 1) )
    {
      PsReferenceCpuPartition(*(void **)(*(_QWORD *)(a1 + 8 * j) + 32LL), 0x7543694Bu);
    }
    KiAcquireCpuPartitionAssignmentLock(&v32);
    if ( v33 )
    {
      KiRemoveCpuPartitionAssignmentProcess(a3, (__int64)v31);
    }
    v15 = 0LL;
    if ( a2 )
    {
      v16 = a3 + 432;
      do
      {
        v17 = (__int64 *)v11[v15];
        v18 = *(_QWORD *)(a1 + 8 * v15);
        *v17 = a3;
        v17[1] = v18;
        v19 = *(_QWORD **)(a3 + 440);
        if ( *v19 != v16
          || (v17[5] = (__int64)v19,
              v17[4] = v16,
              *v19 = v17 + 4,
              *(_QWORD *)(a3 + 440) = v17 + 4,
              v20 = *(_QWORD **)(v18 + 24),
              *v20 != v18 + 16) )
        {
LABEL_34:
          __fastfail(3u);
        }
        v17[3] = (__int64)v20;
        v17[2] = v18 + 16;
        v15 = (unsigned int)(v15 + 1);
        *v20 = v17 + 2;
        *(_QWORD *)(v18 + 24) = v17 + 2;
      }
      while ( (unsigned int)v15 < a2 );
    }
    v21 = 0;
    KiAdjustProcessCpuSetsAfterCpuPartitionChange(a3, v9, Pool2, v30, (__int64)v31);
    KiUpdateProcessAvailableCpuState((_KPROCESS *)a3, 1);
    KiNotifyAvailableCpusChangeProcess(a3);
    KiReleaseCpuPartitionAssignmentLock(v32);
    *v11 = 0LL;
  }
  else
  {
LABEL_18:
    v21 = -1073741670;
  }
  v22 = (_QWORD *)v31[0];
  while ( v22 != v31 )
  {
    v23 = (_QWORD *)*v22;
    if ( *(_QWORD **)(*v22 + 8LL) != v22 )
    {
      goto LABEL_34;
    }
    v24 = (_QWORD *)v22[1];
    if ( (_QWORD *)*v24 != v22 )
    {
      goto LABEL_34;
    }
    *v24 = v23;
    v25 = v22 - 2;
    v23[1] = v24;
    v26 = v22;
    v22 = v23;
    PsDereferenceCpuPartition(*(void **)(*(v26 - 1) + 32LL), 0x7543694Bu);
    ExFreePoolWithTag(v25, 0);
  }
  if ( v11 )
  {
    for ( k = 0LL; (unsigned int)k < a2; k = (unsigned int)(k + 1) )
    {
      v28 = (void *)v11[k];
      if ( !v28 )
      {
        break;
      }
      ExFreePoolWithTag(v28, 0);
    }
    ExFreePoolWithTag(v11, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return v21;
}
