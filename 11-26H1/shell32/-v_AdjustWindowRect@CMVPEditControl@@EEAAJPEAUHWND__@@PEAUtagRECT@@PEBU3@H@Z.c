/*
 * XREFs of ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180440730
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x1800BACD0 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x1801C18BC (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1801EBBBC (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x1804A6554 (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

__int64 __fastcall CMVPEditControl::v_AdjustWindowRect(
        CMVPEditControl *this,
        HWND hWnd,
        LPRECT lprc,
        const struct tagRECT *a4,
        char a5)
{
  HWND v5; // rax
  HWND v7; // rcx
  int FontLineHeight; // edi
  HFONT v12; // rdx
  HFONT Font; // rax
  int v14; // eax
  int v15; // r8d
  LONG top; // r9d
  int v17; // ecx
  int v18; // edx
  int v19; // eax

  v5 = (HWND)*((_QWORD *)this + 44);
  v7 = hWnd;
  if ( v5 )
    v7 = v5;
  FontLineHeight = GetFontLineHeight(v7, 0LL, 0LL);
  Font = CPropertyControlBase::GetFont(this, v12);
  v14 = GetFontLineHeight(hWnd, Font, 0LL);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 36), lprc->right - lprc->left, v14, lprc);
  if ( (a5 & 6) != 0 )
    InflateRect(lprc, 1, 0);
  AdjustRectToFit(lprc, a4);
  v15 = 0;
  top = lprc->top;
  if ( lprc->bottom - top - FontLineHeight >= 0 )
    v15 = lprc->bottom - top - FontLineHeight;
  if ( (*((_BYTE *)this + 697) & 2) != 0 )
  {
    v17 = *((_DWORD *)this + 167) - *((_DWORD *)this + 165);
    v18 = 7 * FontLineHeight;
    v19 = 7 * FontLineHeight;
    if ( 7 * FontLineHeight >= v17 )
      v19 = *((_DWORD *)this + 167) - *((_DWORD *)this + 165);
    if ( FontLineHeight <= v19 )
    {
      FontLineHeight = *((_DWORD *)this + 167) - *((_DWORD *)this + 165);
      if ( v18 < v17 )
        FontLineHeight = v18;
    }
  }
  lprc->bottom = v15 + top + FontLineHeight;
  AdjustRectToFit(lprc, a4);
  return 0LL;
}
