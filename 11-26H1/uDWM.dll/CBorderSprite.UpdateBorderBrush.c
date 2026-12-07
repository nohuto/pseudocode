/*
 * XREFs of ?UpdateBorderBrush@CBorderSprite@@QEAAJ$$QEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 * Callers:
 *     ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAVCBorderSprite@@@Z
 *     ?OnGraphicsDeviceLost@CWindowBorder@@UEAAXXZ
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??$SetBrush@$$T@CSpriteVisual@@QEAAJ$$T@Z
 *     ??$SetBrush@PEAUICompositionBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionBrush@Composition@UI@Windows@@@Z
 *     ??4?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 */

__int64 __fastcall CBorderSprite::UpdateBorderBrush(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rax
  float v10; // xmm0_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (_QWORD *)(a1 + 208);
  std::shared_ptr<CWindowBorder::CCachedBorderBrush>::operator=((_QWORD *)(a1 + 208), a2);
  if ( std::operator==<CWindowBorder::CCachedBorderBrush>(v2) )
  {
    v4 = CSpriteVisual::SetBrush<std::nullptr_t>(a1);
    v5 = v4;
    if ( v4 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      776LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    v7 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionBrush *>(a1, *(_QWORD *)(*v2 + 64LL));
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = *v2;
      v10 = (float)*(int *)(a1 + 64) + *(float *)(*v2 + 56LL);
      LODWORD(v11) = *(_DWORD *)(*v2 + 52LL) ^ _xmm;
      LODWORD(v13) = *(_DWORD *)(*v2 + 48LL) ^ _xmm;
      *((float *)&v13 + 1) = v11;
      v12 = (float)*(int *)(a1 + 68);
      *((float *)&v13 + 2) = v10 + *(float *)&v13;
      *((float *)&v13 + 3) = (float)(v12 + *(float *)(v9 + 56)) + v11;
      CRectangleVisual::SetRect(a1, &v13);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      771LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
