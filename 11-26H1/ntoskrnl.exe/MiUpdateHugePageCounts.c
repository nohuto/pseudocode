/*
 * XREFs of MiUpdateHugePageCounts
 * Callers:
 *     MiAddPartitionHugeRange
 *     MiHotRemoveHugeRange
 *     MiInsertHugeRangeInList
 *     MiMoveBadHugeRangeCrossPartition
 *     MiSetHugeRangePartitionId
 * Callees:
 *     MiPageToNode
 */

__int64 __fastcall MiUpdateHugePageCounts(__int64 a1, int a2, unsigned __int64 a3, int a4)
{
  __int64 v7; // rdx
  __int64 result; // rax

  v7 = 56320LL * (unsigned int)MiPageToNode((unsigned __int64)(a2 & 0x3FFFFF) << 18);
  if ( !a4 )
  {
    a3 = -(__int64)a3;
  }
  result = *(_QWORD *)(a1 + 16);
  _InterlockedAdd64((volatile signed __int64 *)(v7 + result + 13904), a3);
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 496), a3);
  return result;
}
