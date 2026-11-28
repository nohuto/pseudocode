/*
 * XREFs of ??$DefaultCompareValues@I@@YAHAEBI0@Z @ 0x180598354
 * Callers:
 *     ?Compare@CItemInstallOrderSorter@GridGrouping@@UEAAHPEBVCGroupItem@2@0@Z @ 0x1802C20B0 (-Compare@CItemInstallOrderSorter@GridGrouping@@UEAAHPEBVCGroupItem@2@0@Z.c)
 *     ?Compare@CItemMFUSorter@GridGrouping@@UEAAHPEBVCGroupItem@2@0@Z @ 0x1802C2200 (-Compare@CItemMFUSorter@GridGrouping@@UEAAHPEBVCGroupItem@2@0@Z.c)
 *     ?Compare@CItemNameSorter@GridGrouping@@UEAAHPEBVCGroupItem@2@0@Z @ 0x1802C2310 (-Compare@CItemNameSorter@GridGrouping@@UEAAHPEBVCGroupItem@2@0@Z.c)
 *     ?SortByGridElementOrderAndID@@YAHPEBX0@Z @ 0x1802EB4B0 (-SortByGridElementOrderAndID@@YAHPEBX0@Z.c)
 *     ?Search@?$CDSA_Base@I@@QEBAJPEBIHP6AH00_J@Z1IPEAH@Z @ 0x180599088 (-Search@-$CDSA_Base@I@@QEBAJPEBIHP6AH00_J@Z1IPEAH@Z.c)
 *     ?CompareByOrderAndID@CTileLayoutItem@@SAHPEBV1@0@Z @ 0x18059CB74 (-CompareByOrderAndID@CTileLayoutItem@@SAHPEBV1@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DefaultCompareValues<unsigned int>(_DWORD *a1, _DWORD *a2)
{
  if ( *a2 == *a1 )
    return 0LL;
  else
    return *a2 < *a1 ? 1 : -1;
}
