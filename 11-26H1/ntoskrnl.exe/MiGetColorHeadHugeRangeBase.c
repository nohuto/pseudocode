/*
 * XREFs of MiGetColorHeadHugeRangeBase
 * Callers:
 *     MiComputeHugeRangeColorHeadAtDpc
 *     MiGetHugeBadRangeFromNode
 *     MiGetPerfectColorHeadHugeRange
 *     MiHugePurgeZeroList
 *     MiInsertHugeRangeInList
 *     MiLockMemoryLists
 *     MiRemoveHugeRangeAnyColor
 *     MiUnlinkHugeRangeEx
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetColorHeadHugeRangeBase(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rdx

  if ( a3 == 5 )
  {
    return a1 + 14048;
  }
  v5 = *(_QWORD *)(a1 + 13896);
  v6 = (__int64)((unsigned __int128)((a1 - *(_QWORD *)(v5 + 16)) * (__int128)0x4A7904A7904A7905LL) >> 64) >> 14;
  v7 = 2 * dword_140E2DB40[0] * ((v6 >> 63) + (unsigned int)v6);
  v8 = *(_QWORD *)(v5 + 17040);
  if ( a3 == 1 )
  {
    return v8 + 8 * (v7 + (unsigned int)dword_140E2DB40[0]);
  }
  else
  {
    return v8 + 8 * v7;
  }
}
