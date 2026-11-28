/*
 * XREFs of ?_OnPagerManipulationCompleted@CTileView@@AEAAJXZ @ 0x1802D7DCC
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?CreateEmptyContent@CSubView@@QEAAJXZ @ 0x1802DC474 (-CreateEmptyContent@CSubView@@QEAAJXZ.c)
 *     ?DeleteContent@CSubView@@QEAAXXZ @ 0x1802DC7D4 (-DeleteContent@CSubView@@QEAAXXZ.c)
 *     ?ForceAdditionalFramesToCleanup@CSubView@@QEAAXXZ @ 0x1802DC8B0 (-ForceAdditionalFramesToCleanup@CSubView@@QEAAXXZ.c)
 *     ?HideCachedContent@CSubView@@QEAAXXZ @ 0x1802DCC2C (-HideCachedContent@CSubView@@QEAAXXZ.c)
 *     ?LockCurrentZoom@CZoom@@QEAAX_N@Z @ 0x1802DFC2C (-LockCurrentZoom@CZoom@@QEAAX_N@Z.c)
 *     ?SetVisibleViews@CViewSwitchButtonManager@@QEAAXW4VIEW_SWITCH_STATE@@@Z @ 0x1802F21B8 (-SetVisibleViews@CViewSwitchButtonManager@@QEAAXW4VIEW_SWITCH_STATE@@@Z.c)
 */

__int64 __fastcall CTileView::_OnPagerManipulationCompleted(CTileView *this)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = 2 * ((*((_DWORD *)this + 254) == 0) + 20LL);
  if ( element_cast<CGridContent>(*(CGridContent **)(*((_QWORD *)this + 2 * (*((_DWORD *)this + 254) == 0) + 40) + 232LL)) )
  {
    CSubView::HideCachedContent(*((CSubView **)this + v2));
  }
  else if ( element_cast<CGridContent>(*(CGridContent **)(*((_QWORD *)this + v2) + 216LL))
         && *((_DWORD *)element_cast<CGridContent>(*(CGridContent **)(*((_QWORD *)this + v2) + 216LL)) + 54) )
  {
    CSubView::DeleteContent(*((CSubView **)this + v2));
    CSubView::CreateEmptyContent(*((CSubView **)this + v2));
  }
  CViewSwitchButtonManager::SetVisibleViews((char *)this + 1024, *((_DWORD *)this + 254) != 0 ? 4 : 2);
  CSubView::ForceAdditionalFramesToCleanup(*((CSubView **)this + 2 * *((int *)this + 254) + 40));
  CZoom::LockCurrentZoom((CZoom *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 344LL), 0);
  CZoom::LockCurrentZoom((CZoom *)(*((_QWORD *)this + 2 * (*((_DWORD *)this + 254) == 0) + 40) + 344LL), 0);
  *((_DWORD *)this + 255) = *((_DWORD *)this + 254);
  result = 0LL;
  *((_BYTE *)this + 1348) = 0;
  return result;
}
