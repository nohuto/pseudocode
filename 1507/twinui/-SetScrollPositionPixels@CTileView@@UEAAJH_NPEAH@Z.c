/*
 * XREFs of ?SetScrollPositionPixels@CTileView@@UEAAJH_NPEAH@Z @ 0x18011A620
 * Callers:
 *     ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50 (-OnHostVisibleChanged@CTileView@@UEAAJ_N@Z.c)
 *     ?SetScrollPositionPixels@CTileView@@WBI@EAAJH_NPEAH@Z @ 0x180153C80 (-SetScrollPositionPixels@CTileView@@WBI@EAAJH_NPEAH@Z.c)
 * Callees:
 *     ?GetAvailableSizePixels@CTileView@@UEAA?AUtagSIZE@@XZ @ 0x180119A80 (-GetAvailableSizePixels@CTileView@@UEAA-AUtagSIZE@@XZ.c)
 *     ?IsRTL@CTileView@@UEAA_NXZ @ 0x18011B2E0 (-IsRTL@CTileView@@UEAA_NXZ.c)
 *     ?_GetCurrentScrollBar@CTileView@@AEBAPEAVScrollBar@DirectUI@@XZ @ 0x18011D08C (-_GetCurrentScrollBar@CTileView@@AEBAPEAVScrollBar@DirectUI@@XZ.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?GetRearrangingElement@CTileRearrangeEngine@@UEAAPEAVElement@DirectUI@@XZ @ 0x18011D430 (-GetRearrangingElement@CTileRearrangeEngine@@UEAAPEAVElement@DirectUI@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::SetScrollPositionPixels(CTileView *this, LONG a2, char a3, int *a4)
{
  int *v4; // r12
  int v8; // r15d
  __int64 v9; // rbx
  struct DirectUI::Element *(__fastcall *v10)(CTileRearrangeEngine *__hidden); // rdi
  struct DirectUI::Element *RearrangingElement; // rax
  __int64 v12; // rdx
  LONG v13; // edi
  struct tagSIZE (__fastcall *v14)(CTileView *, LONG *); // rbx
  struct tagSIZE AvailableSizePixels; // rax
  int v16; // r15d
  LONG v17; // r13d
  int v18; // edx
  bool (__fastcall *v19)(CTileView *__hidden); // rbx
  bool IsRTL; // al
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax
  __int64 v22; // rcx
  int v24; // ecx
  int v25; // ecx
  LONG left; // edx
  LONG v27; // eax
  bool v29; // [rsp+20h] [rbp-30h]
  LONG v30[3]; // [rsp+24h] [rbp-2Ch] BYREF
  struct tagRECT v31; // [rsp+30h] [rbp-20h] BYREF

  v4 = (int *)((char *)this - 8);
  v8 = 0;
  if ( !CTileView::_GetCurrentScrollViewer((CTileView *)((char *)this - 8))
    || !CTileView::_GetCurrentScrollBar((CTileView *)v4) )
  {
    v8 = -2147467259;
  }
  if ( !*((_BYTE *)this + 1348) || *((_DWORD *)this + 209) == a2 )
  {
    v9 = *((_QWORD *)this + 22);
    if ( v9 )
    {
      v10 = *(struct DirectUI::Element *(__fastcall **)(CTileRearrangeEngine *__hidden))(*(_QWORD *)v9 + 32LL);
      if ( v10 == CTileRearrangeEngine::GetRearrangingElement )
        RearrangingElement = CTileRearrangeEngine::GetRearrangingElement(*((CTileRearrangeEngine **)this + 22));
      else
        RearrangingElement = v10(*((CTileRearrangeEngine **)this + 22));
      if ( v8 < 0 )
        return (unsigned int)v8;
      if ( RearrangingElement )
      {
        LOBYTE(v12) = *((_BYTE *)this + 496);
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 22) + 56LL))(*((_QWORD *)this + 22), v12);
      }
    }
    if ( v8 < 0 )
      return (unsigned int)v8;
    if ( a4 )
      v13 = *a4;
    else
      v13 = *((_DWORD *)this + 92);
    v14 = *(struct tagSIZE (__fastcall **)(CTileView *, LONG *))(*(_QWORD *)this + 112LL);
    if ( v14 == CTileView::GetAvailableSizePixels )
      AvailableSizePixels = CTileView::GetAvailableSizePixels(this, v30);
    else
      AvailableSizePixels = (struct tagSIZE)((__int64 (__fastcall *)(CTileView *, LONG *))v14)(this, v30);
    v16 = *(_DWORD *)AvailableSizePixels.cx;
    v17 = *(_DWORD *)(*(_QWORD *)&AvailableSizePixels + 4LL);
    if ( a3 )
      v29 = 0;
    else
      v29 = (int)abs32(a2 - (*(__int64 (__fastcall **)(CTileView *))(*(_QWORD *)this + 128LL))(this)) <= v16;
    v31.top = 0;
    v18 = a2 + v16;
    v31.left = a2;
    v31.bottom = v17;
    v31.right = a2 + v16;
    if ( v16 > v13 )
    {
      if ( v18 <= v16 )
        goto LABEL_19;
      v24 = v16;
    }
    else
    {
      if ( v18 <= v13 )
      {
LABEL_19:
        if ( a2 >= 0 )
        {
LABEL_20:
          v19 = *(bool (__fastcall **)(CTileView *__hidden))(*((_QWORD *)this + 3) + 80LL);
          if ( v19 == CTileView::IsRTL )
            IsRTL = CTileView::IsRTL((CTileView *)((char *)this + 24));
          else
            IsRTL = v19((CTileView *)((char *)this + 24));
          if ( IsRTL )
          {
            left = v31.left;
            if ( v31.right - v31.left > v13 )
            {
              v27 = v16 - v31.right;
              v31.left = v16 - v31.right;
            }
            else
            {
              v27 = v13 - v31.right;
              v31.left = v13 - v31.right;
            }
            v31.right += v27 - left;
          }
          CurrentScrollViewer = CTileView::_GetCurrentScrollViewer((CTileView *)v4);
          v8 = DirectUI::TouchScrollViewer::ZoomToRect(CurrentScrollViewer, &v31, v29);
          if ( v8 >= 0 )
          {
            v22 = *(_QWORD *)&v4[4 * v4[254] + 80];
            *(_DWORD *)(v22 + 664) = 0;
            *(_BYTE *)(v22 + 661) = 0;
          }
          return (unsigned int)v8;
        }
        v25 = -a2;
LABEL_38:
        v31.right = v25 + v18;
        v31.left = a2 + v25;
        goto LABEL_20;
      }
      v24 = v13;
    }
    v25 = v24 - v18;
    goto LABEL_38;
  }
  return (unsigned int)v8;
}
