/*
 * XREFs of ?GetDragProvider@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewDragProvider@@@WRL@Microsoft@@XZ @ 0x1803938C0
 * Callers:
 *     ?GetDragProvider@CMultitaskingViewFrameElement@@UEAA?AV?$ComPtr@UIMultitaskingViewDragProvider@@@WRL@Microsoft@@XZ @ 0x1803963E0 (-GetDragProvider@CMultitaskingViewFrameElement@@UEAA-AV-$ComPtr@UIMultitaskingViewDragProvider@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall CMultitaskingViewElementBase::GetDragProvider(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v2 + 416LL))(*(_QWORD *)(a1 + 72), a2);
  }
  else
  {
    *a2 = &CMultitaskingViewElementBase::s_nullDragProvider;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a2);
  }
  return a2;
}
