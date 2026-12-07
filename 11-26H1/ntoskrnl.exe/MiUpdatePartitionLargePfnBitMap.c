/*
 * XREFs of MiUpdatePartitionLargePfnBitMap
 * Callers:
 *     MiHotAddPartitionMemory
 *     MiInsertPartitionPages
 *     MiPartitionTransferAllocateFinish
 * Callees:
 *     memset_0
 *     MiActOnPartitionNodePages
 *     MiLockDynamicMemoryExclusive
 *     MiUnlockDynamicMemoryExclusive
 */

__int64 __fastcall MiUpdatePartitionLargePfnBitMap(__int64 a1, _QWORD **a2)
{
  struct _KTHREAD *CurrentThread; // r14
  unsigned int v5; // esi
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-78h] BYREF
  int v13; // [rsp+38h] [rbp-60h]

  memset_0(v12, 0, 0x48uLL);
  v12[0] = a1;
  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  MiLockDynamicMemoryExclusive(a1, (__int64)CurrentThread);
  v6 = *a2;
  v7 = 0LL;
  while ( v6 )
  {
    v7 = v6;
    v6 = (_QWORD *)*v6;
  }
  while ( v7 )
  {
    v8 = (_QWORD *)v7[1];
    v9 = v7;
    if ( v8 )
    {
      v7 = (_QWORD *)v7[1];
      if ( *v8 )
      {
        do
        {
          v7 = (_QWORD *)*v7;
        }
        while ( *v7 );
      }
    }
    else
    {
      do
      {
        v10 = v7;
        v7 = (_QWORD *)(v7[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v7 && (_QWORD *)*v7 != v10 );
    }
    MiActOnPartitionNodePages(v9, 5u, 0, (__int64)v12);
    if ( v13 < 0 )
    {
      v5 = v13;
      break;
    }
  }
  MiUnlockDynamicMemoryExclusive(a1, (__int64)CurrentThread);
  return v5;
}
