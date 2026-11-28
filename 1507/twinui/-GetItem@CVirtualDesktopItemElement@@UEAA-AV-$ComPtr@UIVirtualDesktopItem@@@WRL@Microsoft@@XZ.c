/*
 * XREFs of ?GetItem@CVirtualDesktopItemElement@@UEAA?AV?$ComPtr@UIVirtualDesktopItem@@@WRL@Microsoft@@XZ @ 0x18038FD70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall CVirtualDesktopItemElement::GetItem(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 520);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a2);
  return a2;
}
