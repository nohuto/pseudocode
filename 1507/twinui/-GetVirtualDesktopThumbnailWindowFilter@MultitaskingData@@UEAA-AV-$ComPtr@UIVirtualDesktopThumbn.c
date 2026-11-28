/*
 * XREFs of ?GetVirtualDesktopThumbnailWindowFilter@MultitaskingData@@UEAA?AV?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@XZ @ 0x1803823A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall MultitaskingData::GetVirtualDesktopThumbnailWindowFilter(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 48);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a2);
  return a2;
}
