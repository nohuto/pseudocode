/*
 * XREFs of ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x180082E00
 * Callers:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180081AB0 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x180082E00 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180083FD0 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x18009BE64 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 * Callees:
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x180082E00 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall CMultitaskingViewElementBase::GetAnimationCoordinator(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64, _QWORD *); // rsi

  v2 = *(_QWORD *)(a1 + 192);
  if ( v2 )
  {
    *a2 = v2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a2);
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( v4 )
    {
      v5 = *(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 376LL);
      if ( (char *)v5 == (char *)CMultitaskingViewElementBase::GetAnimationCoordinator )
        CMultitaskingViewElementBase::GetAnimationCoordinator(v4, a2);
      else
        v5(v4, a2);
    }
    else
    {
      *a2 = &CMultitaskingViewElementBase::s_nullAnimationCoordinator;
      ((void (__fastcall *)(void ***))CMultitaskingViewElementBase::s_nullAnimationCoordinator[1])(&CMultitaskingViewElementBase::s_nullAnimationCoordinator);
    }
  }
  return a2;
}
