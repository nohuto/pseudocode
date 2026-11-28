/*
 * XREFs of ??1ThreadSafeData@BadgeWindowController@@QEAA@XZ @ 0x1801D87F0
 * Callers:
 *     ??1CPickerController@@MEAA@XZ @ 0x1800EDDC8 (--1CPickerController@@MEAA@XZ.c)
 *     ??1?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1801D8748 (--1-$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@.c)
 *     ?GetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAPEAUIShellView@@@Z @ 0x1802AE7C0 (-GetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAPEAUIShellView@@@Z.c)
 *     ?InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z @ 0x1802AFF60 (-InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?Remove@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJAEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K@Z @ 0x1802B0C20 (-Remove@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 *     ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z @ 0x1802B1420 (-SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z.c)
 *     ?v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x1802B4220 (-v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@P.c)
 *     _CPickerController::SetCachedView_::_1_::dtor$1 @ 0x1803C66E8 (_CPickerController--SetCachedView_--_1_--dtor$1.c)
 *     _CPickerController::InvalidateLocation_::_1_::dtor$0 @ 0x1803C6730 (_CPickerController--InvalidateLocation_--_1_--dtor$0.c)
 *     _CPickerController::v_GetCorrespondingShellView_::_1_::dtor$1 @ 0x1803C67F6 (_CPickerController--v_GetCorrespondingShellView_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall BadgeWindowController::ThreadSafeData::~ThreadSafeData(BadgeWindowController::ThreadSafeData *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this);
}
