/*
 * XREFs of ?CompareDateRange@GridGrouping@@YAHAEBUDateRange@1@0@Z @ 0x1802C2508
 * Callers:
 *     ?Compare@CInstallOrderGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z @ 0x1802C1FA0 (-Compare@CInstallOrderGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z.c)
 *     ?CompareWithItem@CInstallOrderGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z @ 0x1802C2810 (-CompareWithItem@CInstallOrderGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z.c)
 * Callees:
 *     <none>
 */

LONG __fastcall GridGrouping::CompareDateRange(
        const FILETIME *this,
        const FILETIME *a2,
        const struct GridGrouping::DateRange *a3)
{
  DWORD dwHighDateTime; // eax

  dwHighDateTime = this[2].dwHighDateTime;
  if ( dwHighDateTime == a2[2].dwHighDateTime )
    return 0;
  if ( dwHighDateTime == 9 )
    return 1;
  if ( a2[2].dwHighDateTime == 9 )
    return -1;
  return CompareFileTime(a2, this);
}
