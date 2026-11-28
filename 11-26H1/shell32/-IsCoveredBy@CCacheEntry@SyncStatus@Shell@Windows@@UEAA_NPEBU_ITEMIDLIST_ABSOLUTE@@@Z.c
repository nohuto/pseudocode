/*
 * XREFs of ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18058AE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsCoveredBy(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  BOOL v4; // eax

  if ( ILIsEqual(a2, this[5]) || (v4 = ILIsParent(a2, this[5], 0)) )
    LOBYTE(v4) = 1;
  return v4;
}
