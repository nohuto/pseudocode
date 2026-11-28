/*
 * XREFs of ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180087070
 * Callers:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180081AB0 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x180088770 (-EndUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z @ 0x180393140 (-SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z.c)
 *     ?ResetRowHeight@CSwitchItemGrid@@UEAAXXZ @ 0x180395330 (-ResetRowHeight@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z @ 0x1803953E0 (-UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z.c)
 *     ?SetBackgroundSourceRect@CVirtualDesktopItemElement@@UEAAXAEBUCRect@Geometry@@@Z @ 0x18039CBC0 (-SetBackgroundSourceRect@CVirtualDesktopItemElement@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?Show@CVirtualDesktopItemElement@@UEAAXXZ @ 0x18039CC90 (-Show@CVirtualDesktopItemElement@@UEAAXXZ.c)
 *     ?FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z @ 0x1803A6C70 (-FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800825A0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039440C (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::_LayoutChildren(_QWORD *a1, unsigned int a2, __int64 a3)
{
  _QWORD *v3; // r14
  unsigned int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rdi
  void (__fastcall *v10)(_QWORD, _QWORD *, _QWORD, __int64); // r15
  void (__fastcall *v11)(CGlyphButtonElement *); // rdi

  v3 = a1 + 6;
  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)(a1 + 6)) )
  {
    v9 = a1[10];
    if ( v9 )
    {
      v10 = *(void (__fastcall **)(_QWORD, _QWORD *, _QWORD, __int64))(*(_QWORD *)v9 + 24LL);
      if ( (char *)v10 == (char *)CDCompAbstractThumbnail::SetRect )
        CDCompAbstractThumbnail::SetRect(a1[10], v3, v7, v8);
      else
        v10(a1[10], v3, a2, a3);
    }
    v11 = *(void (__fastcall **)(CGlyphButtonElement *))(*a1 + 512LL);
    if ( v11 == CMultitaskingViewElementBase::v_LayoutChildren )
      CMultitaskingViewElementBase::v_LayoutChildren((CGlyphButtonElement *)a1);
    else
      ((void (__fastcall *)(_QWORD *, _QWORD, __int64))v11)(a1, a2, a3);
    if ( *((_DWORD *)a1 + 22) == 1 )
      CMultitaskingViewElementBase::_PointerMove(
        (CMultitaskingViewElementBase *)a1,
        (const struct MultitaskingViewPointerInputArgs *)(a1 + 17));
  }
}
