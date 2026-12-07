/*
 * XREFs of MiInsertHugeRangeInPartition
 * Callers:
 *     MiFreePartitionPageRun
 *     MiInsertPartitionPages
 *     MiPartitionTransferAllocateHugeRange
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiInsertHugeRangeInList
 *     MiLockHugePfnInternal
 */

__int64 __fastcall MiInsertHugeRangeInPartition(unsigned __int64 a1, char a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  unsigned __int8 CurrentIrql; // si
  __int64 result; // rax
  __int64 v7; // rbp
  __int64 v8; // rdx

  v3 = (a1 >> 18) & 0x3FFFFF;
  v4 = qword_140E2EFC0 + 8 * v3;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  MiLockHugePfnInternal(v4, 0);
  MiInsertHugeRangeInList(0LL, v3, a2);
  result = qword_140E2EFC8;
  v7 = (v4 - qword_140E2EFC0) >> 3;
  v8 = (unsigned int)~(1 << v7);
  _InterlockedAnd((volatile signed __int32 *)(qword_140E2EFC8 + 4LL * (((unsigned int)v7 >> 5) & 0x1FFFF)), v8);
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
