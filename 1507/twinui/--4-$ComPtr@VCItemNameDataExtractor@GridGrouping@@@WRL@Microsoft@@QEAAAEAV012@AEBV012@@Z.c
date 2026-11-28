/*
 * XREFs of ??4?$ComPtr@VCItemNameDataExtractor@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802BDC4C
 * Callers:
 *     ?Create@CInstallOrderSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAUILauncherTilePropertyCache@@PEAPEAUISubGroupFactory@2@@Z @ 0x1802BDE2C (-Create@CInstallOrderSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAUILauncherTilePropert.c)
 *     ?Create@CMFUSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAPEAUISubGroupFactory@2@@Z @ 0x1802BE094 (-Create@CMFUSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAPEAUISubGroupFactory@2@@Z.c)
 *     ?Create@CNameSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@PEAPEAUISubGroupFactory@2@@Z @ 0x1802BE2D0 (-Create@CNameSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@PEAPEAUISubGroupFactory@2@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<GridGrouping::CItemNameDataExtractor>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v4 = *a1;
    *a1 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
