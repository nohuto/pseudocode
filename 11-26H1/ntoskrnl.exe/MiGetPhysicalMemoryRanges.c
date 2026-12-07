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
  __int64 v8; // rcx
  __int64 v9; // r14
  unsigned __int64 v10; // r15
  __int64 v11; // rsi
  void *v12; // rbp
  void *FileOnlyRanges; // rax
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  _QWORD *v16; // r13
  unsigned __int64 v17; // rdx
  _QWORD *i; // rdi
  __int64 v19; // rcx
  size_t v20; // rsi
  char v21; // [rsp+68h] [rbp+10h]
  __int64 v22; // [rsp+70h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = a1;
  v5 = a2 & 1;
  if ( (a2 & 1) != 0 || (v21 = a2 & 1, a1 != &MiSystemPartition) )
  {
    v21 = 1;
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
  v9 = (__int64)v7;
  if ( v7 && (v8 = *v7, v4[2786]) )
  {
    v10 = (unsigned int)v8;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = 0LL;
  v12 = 0LL;
  v22 = 0LL;
  if ( v5 )
  {
    FileOnlyRanges = MiGetFileOnlyRanges((__int16 *)v4, a2, &v22);
    v11 = v22;
    v12 = FileOnlyRanges;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(v8);
  PoolMm = ExAllocatePoolMm(64LL, 16 * (v11 + v10) + 16, 1750101325LL, CurrentProcessorColor | 0x80000000);
  v16 = PoolMm;
  if ( PoolMm )
  {
    v17 = 0LL;
    for ( i = PoolMm; v17 < v10; i += 2 )
    {
      v19 = v17++;
      v19 *= 2LL;
      *i = *(_QWORD *)(v9 + 8 * v19 + 16) << 12;
      i[1] = *(_QWORD *)(v9 + 8 * v19 + 24) << 12;
    }
    if ( v11 )
    {
      v20 = 16 * v11;
      memmove(i, v12, v20);
      i = (_QWORD *)((char *)i + v20);
    }
    *i = 0LL;
    i[1] = 0LL;
  }
  if ( v21 )
  {
    MiUnlockDynamicMemoryShared((__int64)v4, (__int64)CurrentThread);
  }
  if ( v9 )
  {
    MiDereferencePageRuns(v9);
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  return v16;
}
