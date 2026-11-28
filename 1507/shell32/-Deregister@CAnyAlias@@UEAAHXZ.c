/*
 * XREFs of ?Deregister@CAnyAlias@@UEAAHXZ @ 0x1800CAD40
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x1800CD28C (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800D1404 (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x1800D15E4 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D164C (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CAnyAlias::Deregister(CChangeNotify **this)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( (int)CChangeNotify::RemoveClient(this[6], this[1], 0, (struct CCollapsingClient *)this) >= 0
    && (int)CChangeNotify::RemoveAlias(this[6], this[11], (struct CAnyAlias *)this) >= 0 )
  {
    v2 = 1;
    CChangeNotify::RemoveAliasedRealLocationsListIfUnused(this[6], this[11]);
  }
  return v2;
}
