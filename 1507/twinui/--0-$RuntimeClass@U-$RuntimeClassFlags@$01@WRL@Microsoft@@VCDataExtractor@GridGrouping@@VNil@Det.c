/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDataExtractor@GridGrouping@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1802B974C
 * Callers:
 *     ??$Make@VCAlphabeticSubGroupDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAlphabeticSubGroupDataExtractor@GridGrouping@@@12@XZ @ 0x1802B9088 (--$Make@VCAlphabeticSubGroupDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 *     ??$Make@VCItemMFUSortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemMFUSortDataExtractor@GridGrouping@@@12@XZ @ 0x1802B9224 (--$Make@VCItemMFUSortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemMFU.c)
 *     ??$Make@VCSubGroupDesktopCategorySortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSubGroupDesktopCategorySortDataExtractor@GridGrouping@@@12@XZ @ 0x1802B9338 (--$Make@VCSubGroupDesktopCategorySortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Make@VCSubGroupInstallOrderSortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSubGroupInstallOrderSortDataExtractor@GridGrouping@@@12@XZ @ 0x1802B93C0 (--$Make@VCSubGroupInstallOrderSortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VCSubGroupModernCategorySortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSubGroupModernCategorySortDataExtractor@GridGrouping@@@12@XZ @ 0x1802B945C (--$Make@VCSubGroupModernCategorySortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??0CSuitesSubGroupDataExtractor@GridGrouping@@QEAA@XZ @ 0x1802B97B4 (--0CSuitesSubGroupDataExtractor@GridGrouping@@QEAA@XZ.c)
 *     ??0CItemInstallOrderSortDataExtractor@GridGrouping@@QEAA@XZ @ 0x1802BDBD0 (--0CItemInstallOrderSortDataExtractor@GridGrouping@@QEAA@XZ.c)
 *     ??0CItemNameDataExtractor@GridGrouping@@QEAA@XZ @ 0x1802BDBFC (--0CItemNameDataExtractor@GridGrouping@@QEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,GridGrouping::CDataExtractor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,GridGrouping::CDataExtractor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &GridGrouping::CDataExtractor::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,GridGrouping::CDataExtractor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
