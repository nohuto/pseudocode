/*
 * XREFs of ??$DefaultCompareValues@H@@YAHAEBH0@Z @ 0x1802C1BC4
 * Callers:
 *     ?Compare@CItemInstallOrderSorter@GridGrouping@@UEAAHPEBVCGroupItem@2@0@Z @ 0x1802C20B0 (-Compare@CItemInstallOrderSorter@GridGrouping@@UEAAHPEBVCGroupItem@2@0@Z.c)
 *     ?_CompareSortData@CCategorySubGroupSorter@GridGrouping@@AEBAHPEAUISubGroupCategorySortData@2@0@Z @ 0x1802C2A08 (-_CompareSortData@CCategorySubGroupSorter@GridGrouping@@AEBAHPEAUISubGroupCategorySortData@2@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DefaultCompareValues<int>(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax

  if ( *a1 == *a2 )
    return 0LL;
  result = 0xFFFFFFFFLL;
  if ( *a1 > *a2 )
    return 1LL;
  return result;
}
