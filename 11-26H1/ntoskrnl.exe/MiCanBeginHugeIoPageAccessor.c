/*
 * XREFs of MiCanBeginHugeIoPageAccessor
 * Callers:
 *     MiBeginPageAccessor
 * Callees:
 *     MiHugePfnPartition
 *     MiLockHugeRangeColorHeadAtDpc
 *     MiPageToNode
 *     MiSimpleInsertHugeRange
 *     MiSimpleUnlinkHugeRange
 *     MiUpdatePageMoveInProgressInternal
 */

unsigned __int64 __fastcall MiCanBeginHugeIoPageAccessor(__int64 *a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 *v3; // rsi
  unsigned __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rdi

  if ( (*a1 & 0x800000000000000LL) != 0 )
  {
    return 0LL;
  }
  v3 = (unsigned __int64 *)MiLockHugeRangeColorHeadAtDpc(a1);
  if ( (*a1 & 0x800000000000000LL) != 0 )
  {
    v2 = 0LL;
  }
  else
  {
    v4 = *a1 | 0x800000000000000LL;
    v5 = ((__int64)a1 - qword_140E2EFC0) >> 3;
    *a1 = v4;
    v2 = v5 & 0x3FFFFF;
    if ( dword_140E2F068 == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(qword_140E2F0F0 + 4 * (v2 >> 5)), 1 << (v5 & 0x1F));
    }
    else if ( dword_140E2F068 == 3 )
    {
      _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0F0 + 4 * (v2 >> 5)), ~(1 << v5));
    }
    if ( ((v4 >> 15) & 0x3FFFFF) != 0 )
    {
      v6 = MiHugePfnPartition(a1);
      v7 = 56320LL * (unsigned int)MiPageToNode(v2 << 18) + *(_QWORD *)(v6 + 16);
      MiUpdatePageMoveInProgressInternal(v7, 0, 1, 1);
      MiSimpleUnlinkHugeRange(v3, 1LL, v2);
      MiSimpleInsertHugeRange(v3, 1, v2, 0);
      MiUpdatePageMoveInProgressInternal(v7, 0, 0, 1);
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFF7uLL);
  return v2;
}
