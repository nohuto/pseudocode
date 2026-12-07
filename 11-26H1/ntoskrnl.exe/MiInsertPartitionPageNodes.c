/*
 * XREFs of MiInsertPartitionPageNodes
 * Callers:
 *     MiInsertPartitionPages
 * Callees:
 *     MiDeletePartitionPageNode
 *     MiFreePartitionNodePages
 *     MiIncreaseCommitLimits
 *     MiLockDynamicMemoryExclusive
 *     MiMakePartitionMemoryBlock
 *     MiMergePageNodes
 *     MiUnlockDynamicMemoryExclusive
 *     MiUpdatePhysicalPages
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall MiInsertPartitionPageNodes(ULONG_PTR *a1, __int64 a2, _QWORD *a3, __int64 *a4)
{
  __int64 v4; // r13
  unsigned __int64 v8; // rax
  int v9; // r9d
  char v10; // bl
  int v11; // ecx
  bool v12; // si
  struct _KTHREAD *CurrentThread; // rdx
  int v14; // edi
  BOOL v15; // r9d
  int v16; // r12d
  int v17; // eax
  char v18; // r12
  int v19; // eax
  __int16 v20; // r8
  __int64 v22; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+88h] [rbp+10h]
  ULONG_PTR BugCheckParameter4; // [rsp+90h] [rbp+18h]
  __int64 BugCheckParameter2a; // [rsp+98h] [rbp+20h]

  v4 = a3[3];
  v8 = RtlNumberOfSetBitsEx(a3 + 4);
  v9 = *(_DWORD *)(a2 + 24);
  v10 = 1;
  BugCheckParameter4 = v8;
  v11 = v9 & 0x40;
  v12 = (v9 & 0x40) != 0 || (v9 & 0x200) != 0;
  CurrentThread = KeGetCurrentThread();
  v14 = 0;
  v22 = (__int64)CurrentThread;
  v23 = 1;
  if ( (v9 & 0xC8) == 0 )
  {
    v15 = !(v9 & 1);
    v16 = 0;
    if ( !v11 )
    {
      v16 = v15;
    }
    v23 = v16;
    MiIncreaseCommitLimits((__int64)a1, v8, v8, v8, v16, 0LL);
    CurrentThread = (struct _KTHREAD *)v22;
  }
  v17 = *(_DWORD *)(a2 + 24);
  if ( (v17 & 0x10) != 0 )
  {
    a4 = 0LL;
    v18 = 1;
  }
  else
  {
    v18 = 0;
    if ( (v17 & 8) == 0 )
    {
      MiLockDynamicMemoryExclusive((__int64)a1, (__int64)CurrentThread);
      MiUpdatePhysicalPages((__int64)a1, BugCheckParameter4, 1);
    }
  }
  if ( !v12 )
  {
    v19 = *(_DWORD *)(a2 + 24);
    v20 = v19 | 0x400;
    if ( v23 )
    {
      v20 = v19;
    }
    v14 = MiFreePartitionNodePages((__int64)a1, a3, v20);
  }
  if ( (*(_DWORD *)(a2 + 24) & 8) == 0 )
  {
    v10 = MiMergePageNodes((__int64)a1, a3, a4, 0LL);
    MiMakePartitionMemoryBlock(a1);
    MiUnlockDynamicMemoryExclusive((__int64)a1, v22);
  }
  if ( v14 < 0 && !v18 )
  {
    BugCheckParameter2a = (__int64)v14 << 32;
    LODWORD(BugCheckParameter2a) = *(_DWORD *)(a2 + 24);
    KeBugCheckEx(0x1Au, 0x41007uLL, BugCheckParameter2a, v4 & 0x3FFFFFFFFFFFFFFFLL, BugCheckParameter4);
  }
  if ( v10 )
  {
    MiDeletePartitionPageNode((PVOID *)a3);
  }
  return (unsigned int)v14;
}
