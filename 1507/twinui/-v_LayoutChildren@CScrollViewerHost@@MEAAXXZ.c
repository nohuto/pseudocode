/*
 * XREFs of ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x18009AF80
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800825A0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x18009B294 (-_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x18009B800 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     ?ResetScroll@CScrollViewer@@UEAAXXZ @ 0x18009C9D0 (-ResetScroll@CScrollViewer@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x180395818 (-_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 */

void __fastcall CScrollViewerHost::v_LayoutChildren(CScrollViewerHost *this)
{
  int v2; // edx
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, int *, unsigned int, __int64); // rsi
  CScrollViewer *v5; // rdi
  bool (__fastcall *v6)(CScrollViewer *__hidden); // rsi
  bool CanScroll; // al
  CScrollViewer *v8; // rbx
  void (__fastcall *v9)(CScrollViewer *__hidden); // rdi
  int v10[4]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 13);
  v3 = *((_QWORD *)this + 10);
  v10[0] = *((_DWORD *)this + 12);
  v10[2] = v10[0] + 1;
  v10[1] = v2;
  v10[3] = v2 + 1;
  v4 = *(__int64 (__fastcall **)(__int64, int *, unsigned int, __int64))(*(_QWORD *)v3 + 24LL);
  if ( v4 == CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect(v3, v10, 0, 0LL);
  else
    v4(v3, v10, 0, 0LL);
  CScrollViewerHost::_LayoutWithoutScrollButtons(this);
  v5 = (CScrollViewer *)*((_QWORD *)this + 55);
  v6 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)v5 + 64LL);
  if ( v6 == CScrollViewer::CanScroll )
    CanScroll = CScrollViewer::CanScroll(v5);
  else
    CanScroll = v6(*((CScrollViewer **)this + 55));
  if ( CanScroll )
    CScrollViewerHost::_LayoutWithScrollButtons(this);
  v8 = (CScrollViewer *)*((_QWORD *)this + 55);
  v9 = *(void (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)v8 + 72LL);
  if ( v9 == CScrollViewer::ResetScroll )
    CScrollViewer::ResetScroll(v8);
  else
    v9(v8);
}
