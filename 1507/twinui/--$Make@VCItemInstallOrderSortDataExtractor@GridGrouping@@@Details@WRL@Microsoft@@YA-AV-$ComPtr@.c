/*
 * XREFs of ??$Make@VCItemInstallOrderSortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemInstallOrderSortDataExtractor@GridGrouping@@@12@XZ @ 0x1802BD834
 * Callers:
 *     ?Create@CInstallOrderSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAUILauncherTilePropertyCache@@PEAPEAUISubGroupFactory@2@@Z @ 0x1802BDE2C (-Create@CInstallOrderSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAUILauncherTilePropert.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemInstallOrderSortDataExtractor@GridGrouping@@QEAA@XZ @ 0x1802BDBD0 (--0CItemInstallOrderSortDataExtractor@GridGrouping@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<GridGrouping::CItemInstallOrderSortDataExtractor>(__int64 *a1)
{
  GridGrouping::CItemInstallOrderSortDataExtractor *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (GridGrouping::CItemInstallOrderSortDataExtractor *)operator new(
                                                             0x20uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = GridGrouping::CItemInstallOrderSortDataExtractor::CItemInstallOrderSortDataExtractor(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
