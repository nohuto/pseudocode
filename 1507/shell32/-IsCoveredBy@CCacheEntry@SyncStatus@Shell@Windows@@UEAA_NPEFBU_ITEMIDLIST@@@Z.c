/*
 * XREFs of ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEFBU_ITEMIDLIST@@@Z @ 0x18058A3C0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsParent @ 0x1800C8920 (ILIsParent.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 */

char __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsCoveredBy(LPCITEMIDLIST *this, const struct _ITEMIDLIST *a2)
{
  char v4; // bl

  v4 = 0;
  if ( ILIsEqual(a2, this[5]) || ILIsParent(a2, this[5], 0) )
    return 1;
  return v4;
}
