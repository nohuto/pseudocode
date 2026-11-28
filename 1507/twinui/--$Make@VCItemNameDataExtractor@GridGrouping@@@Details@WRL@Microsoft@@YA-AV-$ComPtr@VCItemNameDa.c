/*
 * XREFs of ??$Make@VCItemNameDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemNameDataExtractor@GridGrouping@@@12@XZ @ 0x1802BD938
 * Callers:
 *     ?Create@CInstallOrderSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAUILauncherTilePropertyCache@@PEAPEAUISubGroupFactory@2@@Z @ 0x1802BDE2C (-Create@CInstallOrderSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAUILauncherTilePropert.c)
 *     ?Create@CMFUSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAPEAUISubGroupFactory@2@@Z @ 0x1802BE094 (-Create@CMFUSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAPEAUISubGroupFactory@2@@Z.c)
 *     ?Create@CNameSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@PEAPEAUISubGroupFactory@2@@Z @ 0x1802BE2D0 (-Create@CNameSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@PEAPEAUISubGroupFactory@2@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemNameDataExtractor@GridGrouping@@QEAA@XZ @ 0x1802BDBFC (--0CItemNameDataExtractor@GridGrouping@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<GridGrouping::CItemNameDataExtractor>(__int64 *a1)
{
  GridGrouping::CItemNameDataExtractor *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (GridGrouping::CItemNameDataExtractor *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = GridGrouping::CItemNameDataExtractor::CItemNameDataExtractor(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
