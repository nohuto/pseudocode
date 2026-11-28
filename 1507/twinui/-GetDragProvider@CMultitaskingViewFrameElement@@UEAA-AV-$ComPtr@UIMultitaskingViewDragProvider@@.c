/*
 * XREFs of ?GetDragProvider@CMultitaskingViewFrameElement@@UEAA?AV?$ComPtr@UIMultitaskingViewDragProvider@@@WRL@Microsoft@@XZ @ 0x1803963E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetDragProvider@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewDragProvider@@@WRL@Microsoft@@XZ @ 0x1803938C0 (-GetDragProvider@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewDragProvider@@@.c)
 */

_QWORD *__fastcall CMultitaskingViewFrameElement::GetDragProvider(__int64 a1, _QWORD *a2)
{
  if ( *(_QWORD *)(a1 + 264) )
  {
    *a2 = a1 + 224;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a2);
  }
  else
  {
    CMultitaskingViewElementBase::GetDragProvider(a1, a2);
  }
  return a2;
}
