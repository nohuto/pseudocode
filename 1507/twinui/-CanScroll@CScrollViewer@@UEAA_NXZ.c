/*
 * XREFs of ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x18009B800
 * Callers:
 *     ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x18009AF80 (-v_LayoutChildren@CScrollViewerHost@@MEAAXXZ.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x18009B4D0 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 *     ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x18009C250 (-GetViewportPercent@CScrollViewer@@UEAANXZ.c)
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x18009C300 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CScrollViewer::CanScroll(CScrollViewer *this)
{
  _BYTE *v1; // rbx
  bool (__fastcall *v2)(CSwitchItemGrid *); // rdi

  v1 = (_BYTE *)*((_QWORD *)this + 5);
  v2 = *(bool (__fastcall **)(CSwitchItemGrid *))(*(_QWORD *)v1 + 24LL);
  if ( v2 == CSwitchItemGrid::CanScroll )
    return v1[540];
  else
    return v2(*((CSwitchItemGrid **)this + 5));
}
