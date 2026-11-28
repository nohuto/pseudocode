/*
 * XREFs of ?v_LayoutChildren@CScrollViewer@@MEAAXXZ @ 0x18009C120
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800825A0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180088090 (-SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x18009BE64 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18009CAE4 (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CScrollViewer::v_LayoutChildren(CScrollViewer *this)
{
  unsigned int v1; // eax
  __int64 v3; // rbx
  unsigned int v4; // ecx
  __int64 (__fastcall *v5)(__int64, int *, unsigned int, __int64); // rsi
  int v6; // eax
  int v7; // ecx
  void (__fastcall *v8)(CSwitchItemGrid *, const struct Geometry::CRect *); // rsi
  volatile int *v9; // rdx
  CSwitchItemGrid *v10; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  int v12; // [rsp+30h] [rbp-10h]
  int v13; // [rsp+34h] [rbp-Ch]

  v1 = *((_DWORD *)this + 12);
  v3 = *((_QWORD *)this + 10);
  v4 = *((_DWORD *)this + 13);
  v11 = __PAIR64__(v4, v1);
  v12 = v1 + 1;
  v13 = v4 + 1;
  v5 = *(__int64 (__fastcall **)(__int64, int *, unsigned int, __int64))(*(_QWORD *)v3 + 24LL);
  if ( v5 == CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect(v3, (int *)&v11, 0, 0LL);
  else
    v5(v3, (int *)&v11, 0, 0LL);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IScrollableElement>::As<IMultitaskingViewElement>((char *)this + 240, &v10);
  v6 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v7 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  v11 = 0LL;
  v13 = v6;
  v12 = v7;
  v8 = *(void (__fastcall **)(CSwitchItemGrid *, const struct Geometry::CRect *))(*(_QWORD *)v10 + 104LL);
  if ( v8 == CSwitchItemGrid::SetPosition )
    CSwitchItemGrid::SetPosition(v10, (const struct Geometry::CRect *)&v11);
  else
    v8(v10, (const struct Geometry::CRect *)&v11);
  CScrollViewer::_UpdateViewport(this);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v10, v9);
}
