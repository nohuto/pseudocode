/*
 * XREFs of MiLockWorkingSetForLargeMapping
 * Callers:
 *     MiCommitVadFillPageTables
 *     MiMapUserLargePages
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

KIRQL __fastcall MiLockWorkingSetForLargeMapping(__int64 a1, __int64 a2, int a3)
{
  void *v4; // rbx
  volatile _KAFFINITY_EX *ActiveProcessors; // rbp
  PVOID PoolMm; // rax
  KIRQL v7; // al
  KIRQL v8; // si

  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    return MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)a1);
  }
  v4 = 0LL;
  ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  if ( !*(_QWORD *)&ActiveProcessors[6].Count )
  {
    PoolMm = ExAllocatePoolMm(64LL, 2048LL, 1817405773LL, a3 | 0x80000000);
    v4 = PoolMm;
    if ( PoolMm )
    {
      memset_0(PoolMm, 0, 0x800uLL);
    }
  }
  v7 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)a1);
  v8 = v7;
  if ( v4 )
  {
    if ( *(_QWORD *)&ActiveProcessors[6].Count )
    {
      MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)a1, v7);
      ExFreePoolWithTag(v4, 0);
      MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)a1);
    }
    else
    {
      *(_QWORD *)&ActiveProcessors[6].Count = v4;
    }
  }
  return v8;
}
