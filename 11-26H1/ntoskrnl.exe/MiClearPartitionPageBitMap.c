/*
 * XREFs of MiClearPartitionPageBitMap
 * Callers:
 *     MiInsertPartitionPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiActOnPartitionNodePages
 *     MiDeletePartitionPageNodes
 *     MiLockDynamicMemoryExclusive
 *     MiMakePartitionMemoryBlock
 *     MiUnlockDynamicMemoryExclusive
 */

void __fastcall MiClearPartitionPageBitMap(__int64 a1, _QWORD **a2)
{
  _QWORD *v4; // rdi
  struct _KTHREAD *CurrentThread; // r14
  _QWORD *i; // rax
  KIRQL v7; // bp
  _QWORD *v8; // rcx
  _QWORD *v9; // r10
  _QWORD *v10; // rax
  LONG *v11; // rcx
  _QWORD v12[4]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v13[11]; // [rsp+40h] [rbp-58h] BYREF

  memset_0(v12, 0, 0x48uLL);
  v12[0] = a1;
  v4 = 0LL;
  v13[0] = 0LL;
  CurrentThread = KeGetCurrentThread();
  for ( i = *a2; i; i = (_QWORD *)*i )
  {
    v4 = i;
  }
  MiLockDynamicMemoryExclusive(a1, (__int64)CurrentThread);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
  while ( v4 )
  {
    v8 = (_QWORD *)v4[1];
    v9 = v4;
    if ( v8 )
    {
      v4 = (_QWORD *)v4[1];
      if ( *v8 )
      {
        do
        {
          v4 = (_QWORD *)*v4;
        }
        while ( *v4 );
      }
    }
    else
    {
      do
      {
        v10 = v4;
        v4 = (_QWORD *)(v4[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v4 && (_QWORD *)*v4 != v10 );
    }
    MiActOnPartitionNodePages(v9, 9u, 0, (__int64)v12);
  }
  v11 = (LONG *)(a1 + 272);
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockExclusive(v11, v7);
  }
  if ( (ULONG_PTR *)a1 != &MiSystemPartition )
  {
    MiMakePartitionMemoryBlock((ULONG_PTR *)a1);
  }
  MiUnlockDynamicMemoryExclusive(a1, (__int64)CurrentThread);
  MiDeletePartitionPageNodes(v13);
}
