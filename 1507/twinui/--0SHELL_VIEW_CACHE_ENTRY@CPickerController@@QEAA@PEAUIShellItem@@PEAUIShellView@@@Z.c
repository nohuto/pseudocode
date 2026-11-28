/*
 * XREFs of ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x180411410
 * Callers:
 *     ?GetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAPEAUIShellView@@@Z @ 0x180414920 (-GetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAPEAUIShellView@@@Z.c)
 *     ?InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z @ 0x180415630 (-InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnNavigationComplete@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804168D0 (-OnNavigationComplete@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z @ 0x1804185C0 (-SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z.c)
 *     ?v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x1804204C0 (-v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@P.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CPickerController::SHELL_VIEW_CACHE_ENTRY *__fastcall CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
        CPickerController::SHELL_VIEW_CACHE_ENTRY *this,
        struct IShellItem *a2,
        struct IShellView *a3)
{
  CPickerController::SHELL_VIEW_CACHE_ENTRY *result; // rax

  *(_QWORD *)this = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(this);
  *((_QWORD *)this + 1) = a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 1);
  result = this;
  *((_BYTE *)this + 16) = 0;
  return result;
}
