/*
 * XREFs of MiGetPhysicalMemoryRanges
 * Callers:
 *     MmGetPhysicalMemoryRangesEx2
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     MiDereferencePageRuns
 *     MiGetFileOnlyRanges
 *     MiLockDynamicMemoryShared
 *     MiRebuildPartitionMemoryBlock
 *     MiReferencePageRuns
 *     MiUnlockDynamicMemoryShared
 *     MmGetCurrentProcessorColor
 */

_QWORD *__fastcall MiGetPhysicalMemoryRanges(ULONG_PTR *a1, char a2)
{
  struct _KTHREAD *CurrentThread; // r12
  ULONG_PTR *v4; // rbx
  int v5; // edi
  unsigned int *v7; // rax
  __int64 v8; // r14
  unsigned __int64 v9; // r15
  __int64 v10; // rsi
  void *v11; // rbp
  void *FileOnlyRanges; // rax
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  _QWORD *v15; // r13
  unsigned __int64 v16; // rdx
  _QWORD *i; // rdi
  __int64 v18; // rcx
  size_t v19; // rsi
  char v20; // [rsp+68h] [rbp+10h]
  __int64 v21; // [rsp+70h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = a1;
  v5 = a2 & 1;
  if ( (a2 & 1) != 0 || (v20 = a2 & 1, a1 != &MiSystemPartition) )
  {
    v20 = 1;
    while ( 1 )
    {
      MiLockDynamicMemoryShared((__int64)a1, (__int64)CurrentThread);
      if ( v4 == &MiSystemPartition || !v4[2786] || v4[10] )
      {
        break;
      }
      MiUnlockDynamicMemoryShared((__int64)v4, (__int64)CurrentThread);
      if ( !MiRebuildPartitionMemoryBlock(v4) )
      {
        return 0LL;
      }
      a1 = v4;
    }
  }
  v7 = (unsigned int *)MiReferencePageRuns(v4, 0);
  v8 = (__int64)v7;
  if ( v7 && v4[2786] )
  {
    v9 = *v7;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = 0LL;
  v11 = 0LL;
  v21 = 0LL;
  if ( v5 )
  {
    FileOnlyRanges = MiGetFileOnlyRanges((__int16 *)v4, a2, &v21);
    v10 = v21;
    v11 = FileOnlyRanges;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(64LL, 16 * (v10 + v9) + 16, 1750101325LL, CurrentProcessorColor | 0x80000000);
  v15 = PoolMm;
  if ( PoolMm )
  {
    v16 = 0LL;
    for ( i = PoolMm; v16 < v9; i += 2 )
    {
      v18 = v16++;
      v18 *= 2LL;
      *i = *(_QWORD *)(v8 + 8 * v18 + 16) << 12;
      i[1] = *(_QWORD *)(v8 + 8 * v18 + 24) << 12;
    }
    if ( v10 )
    {
      v19 = 16 * v10;
      memmove(i, v11, v19);
      i = (_QWORD *)((char *)i + v19);
    }
    *i = 0LL;
    i[1] = 0LL;
  }
  if ( v20 )
  {
    MiUnlockDynamicMemoryShared((__int64)v4, (__int64)CurrentThread);
  }
  if ( v8 )
  {
    MiDereferencePageRuns(v8);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return v15;
}
