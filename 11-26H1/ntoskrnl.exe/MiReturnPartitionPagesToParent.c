/*
 * XREFs of MiReturnPartitionPagesToParent
 * Callers:
 *     MiFreePartitionPhysicalPages
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     MiActOnPartitionNodePages
 *     MiDeletePartitionPageNode
 *     MiDrainZeroLookasides
 *     MiLockDynamicMemoryExclusive
 *     MiMakePartitionMemoryBlock
 *     MiMergePageNodes
 *     MiReleasePartitionHugeIoSpace
 *     MiUnlockDynamicMemoryExclusive
 *     RtlAvlRemoveNode
 */

void __fastcall MiReturnPartitionPagesToParent(_QWORD *BugCheckParameter2)
{
  struct _KTHREAD *CurrentThread; // r15
  ULONG_PTR *v3; // rbp
  unsigned __int64 *v4; // rsi
  struct _KLOCK_ENTRIES *v5; // r9
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rbx
  PVOID *v9; // rax
  PVOID *v10; // rbx
  _QWORD *v11; // rax
  PVOID *v12; // rsi
  PVOID *v13; // rax
  __int64 v14; // rbx
  _QWORD v15[17]; // [rsp+20h] [rbp-88h] BYREF

  memset_0(v15, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  v3 = **(ULONG_PTR ***)(BugCheckParameter2[32] + 72LL);
  MiDrainZeroLookasides((__int64)BugCheckParameter2, 0LL, 0LL, 0);
  v15[0] = v3;
  v15[1] = BugCheckParameter2;
  MiLockDynamicMemoryExclusive((__int64)BugCheckParameter2, CurrentThread);
  v4 = (unsigned __int64 *)(**(_QWORD **)(BugCheckParameter2[32] + 72LL) + 264LL);
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)v4, 0LL, 0LL, v5);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v6, (struct _KTHREAD *)v4);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = (PVOID *)BugCheckParameter2[3];
  v10 = 0LL;
  while ( v9 )
  {
    v10 = v9;
    v9 = (PVOID *)*v9;
  }
  while ( v10 )
  {
    v11 = v10[1];
    v12 = v10;
    if ( v11 )
    {
      v10 = (PVOID *)v10[1];
      if ( *v11 )
      {
        do
        {
          v10 = (PVOID *)*v10;
        }
        while ( *v10 );
      }
    }
    else
    {
      do
      {
        v13 = v10;
        v10 = (PVOID *)((unsigned __int64)v10[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v10 && *v10 != v13 );
    }
    MiActOnPartitionNodePages(v12, 6u, 0, (__int64)v15);
    RtlAvlRemoveNode((struct _LIST_ENTRY *)(BugCheckParameter2 + 3), (__int64)v12);
    if ( v3 == &MiSystemPartition || (unsigned int)MiMergePageNodes((__int64)v3, v12, 0LL, 0LL) )
    {
      MiDeletePartitionPageNode(v12);
    }
  }
  MiMakePartitionMemoryBlock(v3);
  MiMakePartitionMemoryBlock(BugCheckParameter2);
  v14 = **(_QWORD **)(BugCheckParameter2[32] + 72LL);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 264), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v14 + 264));
  }
  KeAbPostRelease(v14 + 264);
  MiUnlockDynamicMemoryExclusive((__int64)BugCheckParameter2, CurrentThread);
  MiReleasePartitionHugeIoSpace(BugCheckParameter2);
}
