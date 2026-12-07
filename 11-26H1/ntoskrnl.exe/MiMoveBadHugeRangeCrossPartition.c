/*
 * XREFs of MiMoveBadHugeRangeCrossPartition
 * Callers:
 *     MiReleasePartitionHugeIoSpace
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiInsertHugeRangeInList
 *     MiLockHugePfnInternal
 *     MiPageToNode
 *     MiUnlinkHugeRangeEx
 *     MiUpdateHugePageCounts
 */

__int64 __fastcall MiMoveBadHugeRangeCrossPartition(__int64 a1, _WORD *a2, unsigned __int16 *a3)
{
  __int64 v4; // rcx
  unsigned __int64 *v7; // r14
  unsigned __int8 CurrentIrql; // si
  unsigned __int64 v9; // rax
  int v10; // ebx
  __int64 result; // rax

  v4 = a1 & 0x3FFFFF;
  v7 = (unsigned __int64 *)(qword_140E2EFC0 + 8 * v4);
  MiPageToNode(v4 << 18);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  MiLockHugePfnInternal((__int64)v7, 0);
  v9 = *v7;
  if ( ((*v7 >> 4) & 0x7FF) == *a2 && (v9 & 8) != 0 )
  {
    if ( (v9 & 7) == 4 )
    {
      v10 = 4;
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2EED0);
      MiUnlinkHugeRangeEx((__int64)a2, a1, 0);
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EED0);
      v9 = *v7;
    }
    else
    {
      v10 = 0;
    }
    *v7 = (16LL * *a3) ^ (v9 ^ (16LL * *a3)) & 0xFFFFFFFFFFFF800FuLL;
    if ( v10 == 4 )
    {
      MiInsertHugeRangeInList(0LL, a1, 4);
    }
    MiUpdateHugePageCounts((__int64)a2, a1, 1uLL, 0);
    MiUpdateHugePageCounts((__int64)a3, a1, 1uLL, 1);
  }
  result = qword_140E2EFC8;
  _InterlockedAnd(
    (volatile signed __int32 *)(qword_140E2EFC8
                              + 4LL * (((unsigned int)(((__int64)v7 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
    ~(1 << (((__int64)v7 - qword_140E2EFC0) >> 3)));
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
