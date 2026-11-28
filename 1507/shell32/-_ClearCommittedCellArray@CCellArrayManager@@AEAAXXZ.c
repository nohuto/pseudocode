/*
 * XREFs of ?_ClearCommittedCellArray@CCellArrayManager@@AEAAXXZ @ 0x1805D1E50
 * Callers:
 *     ?AbandonChanges@CCellArrayManager@@UEAAJXZ @ 0x1805D0BD0 (-AbandonChanges@CCellArrayManager@@UEAAJXZ.c)
 *     ?CommitChanges@CCellArrayManager@@UEAAJXZ @ 0x1805D0EB0 (-CommitChanges@CCellArrayManager@@UEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CCellArrayManager::_ClearCommittedCellArray(void **this)
{
  CZeroInitNew::operator delete(this[11]);
  this[11] = 0LL;
  CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)(this + 12));
}
