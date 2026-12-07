/*
 * XREFs of MiPerformMemoryChange
 * Callers:
 *     MiCompleteMemoryAddition
 *     MiRemovePhysicalMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiComputeNodeMemory
 *     MiInitializeNonPagedPoolThresholds
 *     MiMergeMemoryBlocks
 *     MiUnlinkHotAddFlight
 *     MiUpdatePhysicalPages
 *     MiUpdateSharedUserDataNumberOfPages
 */

void __fastcall MiPerformMemoryChange(__int64 a1)
{
  int v2; // ebx
  __int64 ***v3; // rsi
  KIRQL v4; // bl
  void *v5; // rdx
  bool v6; // zf
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 **i; // r10
  __int64 v12; // r9
  __int64 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 j; // rbx
  __int64 v18; // rcx
  _QWORD v19[3]; // [rsp+30h] [rbp-18h]

  v2 = *(_DWORD *)(a1 + 40) & 1;
  MiMergeMemoryBlocks(*(_QWORD *)(a1 + 160), (__int64)MmPhysicalMemoryBlock - 16, (__int64 **)(a1 + 112), v2, 0);
  v3 = (__int64 ***)(a1 + 136);
  MiMergeMemoryBlocks(*(_QWORD *)(a1 + 168), qword_140E380A0 - 16, (__int64 **)(a1 + 136), v2, 1);
  MiUnlinkHotAddFlight((__int64 *)a1);
  if ( KeGetCurrentIrql() == 2 )
  {
    v4 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E38190);
  }
  else
  {
    v4 = ExAcquireSpinLockExclusive(&dword_140E38190);
  }
  v5 = 0LL;
  v6 = (*((_QWORD *)MmPhysicalMemoryBlock - 1))-- == 1LL;
  if ( v6 )
  {
    v5 = MmPhysicalMemoryBlock;
  }
  MmPhysicalMemoryBlock = (void *)(*(_QWORD *)(a1 + 160) + 16LL);
  v7 = 0LL;
  v19[0] = v5;
  v6 = (*(_QWORD *)(qword_140E380A0 - 8))-- == 1LL;
  if ( v6 )
  {
    v7 = qword_140E380A0;
  }
  qword_140E380A0 = *(_QWORD *)(a1 + 168) + 16LL;
  v8 = *(_DWORD *)(a1 + 40);
  v19[1] = v7;
  if ( (v8 & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 24);
    if ( v9 - 1 > BugCheckParameter3 )
    {
      BugCheckParameter3 = v9 - 1;
    }
    if ( (*(_DWORD *)(a1 + 40) & 0x40008) == 0 )
    {
      v10 = *(_QWORD *)(a1 + 32);
LABEL_17:
      MiUpdatePhysicalPages((__int64)&MiSystemPartition, v10, 0);
    }
  }
  else
  {
    if ( *(_QWORD *)(a1 + 24) - 1LL == BugCheckParameter3 )
    {
      BugCheckParameter3 = *(_QWORD *)(a1 + 16) - 1LL;
    }
    if ( (*(_DWORD *)(a1 + 40) & 0x40000) == 0 )
    {
      v10 = -*(_QWORD *)(a1 + 32);
      goto LABEL_17;
    }
  }
  MiInitializeNonPagedPoolThresholds(1);
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E38190);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E38190, v4);
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x40000) != 0 )
  {
    for ( i = *v3; i != (__int64 **)v3; i = (__int64 **)*i )
    {
      v12 = *((unsigned __int8 *)i + 36) + 2LL * *((unsigned int *)i + 8);
      v13 = i[3];
      v14 = qword_140E36C78[v12];
      v15 = (__int64)v13 + v14;
      v16 = v14 - (_QWORD)v13;
      if ( (*(_BYTE *)(a1 + 40) & 1) == 0 )
      {
        v15 = v16;
      }
      qword_140E36C78[v12] = v15;
    }
  }
  for ( j = 0LL; j != 2; ++j )
  {
    v18 = v19[j];
    if ( v18 )
    {
      ExFreePoolWithTag((PVOID)(v18 - 16), 0);
    }
  }
  *(_OWORD *)(a1 + 160) = 0LL;
  MiComputeNodeMemory(&MiSystemPartition, 1);
  if ( (*(_DWORD *)(a1 + 40) & 0x40000) == 0 )
  {
    MiUpdateSharedUserDataNumberOfPages();
  }
}
