/*
 * XREFs of ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x18009B4D0
 * Callers:
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x18009C300 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 * Callees:
 *     ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x18009B294 (-_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x18009B800 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x180395818 (-_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 */

void __fastcall CScrollViewerHost::UpdateScrollButtonVisibility(CScrollViewerHost *this)
{
  bool (__fastcall *v2)(CScrollViewer *__hidden); // rsi
  bool CanScroll; // al
  CScrollViewerHost *v4; // rcx

  v2 = *(bool (__fastcall **)(CScrollViewer *__hidden))(**((_QWORD **)this + 30) + 64LL);
  if ( v2 == CScrollViewer::CanScroll )
    CanScroll = CScrollViewer::CanScroll(*((CScrollViewer **)this + 30));
  else
    CanScroll = v2(*((CScrollViewer **)this + 30));
  v4 = (CScrollViewerHost *)((char *)this - 200);
  if ( CanScroll )
  {
    CScrollViewerHost::_LayoutWithScrollButtons(v4);
    (*(void (__fastcall **)(CScrollViewerHost *))(*(_QWORD *)this + 40LL))(this);
  }
  else
  {
    CScrollViewerHost::_LayoutWithoutScrollButtons(v4);
  }
}
