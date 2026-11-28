/*
 * XREFs of ?_OnNotify@CViewSlider@@AEAA_JPEAUtagNMHDR@@@Z @ 0x1801E821C
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180196DB0 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x1803AB064 (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

__int64 __fastcall CViewSlider::_OnNotify(CViewSlider *this, struct tagNMHDR *a2)
{
  __int64 v4; // r13
  HDC idFrom; // rcx
  HWND v6; // rcx
  LONG right; // r12d
  LONG v8; // ebx
  LONG v9; // r12d
  LONG v10; // ebx
  HDC v11; // rdx
  void *v12; // rcx
  HWND hwndFrom; // rdx
  unsigned int v14; // r8d
  HWND v15; // rcx
  HWND v16; // rdx
  unsigned int v17; // r8d
  HWND v18; // rcx
  HWND v19; // rdx
  unsigned int v20; // r8d
  HWND v21; // rcx
  HWND v22; // rdx
  unsigned int v23; // r8d
  HWND v24; // rcx
  DWORD SysColor; // eax
  int SystemMetrics; // edi
  unsigned int v27; // ecx
  HWND v28; // rdx
  HWND v29; // rcx
  unsigned int v30; // ecx
  HWND v31; // rdx
  HWND v32; // rcx
  unsigned int v33; // ecx
  HWND v34; // rdx
  HWND v35; // rcx
  unsigned int v36; // ecx
  HWND v37; // rdx
  HWND v38; // rcx
  tagRECT pRect; // [rsp+40h] [rbp-39h] BYREF
  SIZE psz; // [rsp+50h] [rbp-29h] BYREF
  tagRECT rect; // [rsp+58h] [rbp-21h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-9h] BYREF
  tagPOINT Points[2]; // [rsp+80h] [rbp+7h] BYREF

  if ( a2->code == -1502 )
    return CViewSlider::_UpdatePosition(this, (int)a2[1].hwndFrom, HIDWORD(a2[1].hwndFrom) & 5, 0LL);
  v4 = 0LL;
  if ( a2->code == -12 && LODWORD(a2[1].hwndFrom) == 1 && !a2[2].idFrom )
  {
    idFrom = (HDC)a2[1].idFrom;
    rect = 0LL;
    if ( GetClipBox(idFrom, &rect) == 1 )
      rect = *(tagRECT *)&a2[1].code;
    v6 = (HWND)*((_QWORD *)this + 6);
    Rect = 0LL;
    GetClientRect(v6, &Rect);
    right = Rect.right;
    *(tagRECT *)&Points[0].x = Rect;
    v8 = _mm_cvtsi128_si32((__m128i)Rect) + g_nStartX + g_sSlider.cx;
    Points[1].x = v8;
    Rect.left = v8;
    v9 = right - GetSystemMetrics(45);
    v10 = GetSystemMetrics(45) + v8;
    psz.cx = v10;
    if ( *((_QWORD *)this + 24) )
    {
      MapWindowPoints(*((HWND *)this + 6), a2->hwndFrom, Points, 2u);
      DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 13, 0, (LPCRECT)Points, &rect);
      v11 = (HDC)a2[1].idFrom;
      v12 = (void *)*((_QWORD *)this + 24);
      psz = 0LL;
      if ( GetThemePartSize(v12, v11, 15, 0, 0LL, TS_TRUE, &psz) >= 0 )
      {
        hwndFrom = a2->hwndFrom;
        v14 = ((unsigned int)(*((_DWORD *)this + 56) + *((_DWORD *)this + 57)) >> 1) - psz.cy / 2;
        pRect.left = v10;
        pRect.right = v9;
        pRect.top = v14 - 1;
        v15 = (HWND)*((_QWORD *)this + 6);
        pRect.bottom = psz.cy + v14 - 1;
        MapWindowPoints(v15, hwndFrom, (LPPOINT)&pRect, 2u);
        DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, &pRect, &rect);
        v16 = a2->hwndFrom;
        v17 = ((unsigned int)(*((_DWORD *)this + 57) + *((_DWORD *)this + 58)) >> 1) - psz.cy / 2;
        pRect.left = v10;
        pRect.right = v9;
        pRect.top = v17 - 1;
        v18 = (HWND)*((_QWORD *)this + 6);
        pRect.bottom = psz.cy + v17 - 1;
        MapWindowPoints(v18, v16, (LPPOINT)&pRect, 2u);
        DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, &pRect, &rect);
        v19 = a2->hwndFrom;
        v20 = ((unsigned int)(*((_DWORD *)this + 58) + *((_DWORD *)this + 59)) >> 1) - psz.cy / 2;
        pRect.left = v10;
        pRect.right = v9;
        pRect.top = v20 - 1;
        v21 = (HWND)*((_QWORD *)this + 6);
        pRect.bottom = psz.cy + v20 - 1;
        MapWindowPoints(v21, v19, (LPPOINT)&pRect, 2u);
        DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, &pRect, &rect);
        v22 = a2->hwndFrom;
        v23 = ((unsigned int)(*((_DWORD *)this + 59) + *((_DWORD *)this + 60)) >> 1) - psz.cy / 2;
        pRect.left = v10;
        pRect.right = v9;
        pRect.top = v23 - 1;
        v24 = (HWND)*((_QWORD *)this + 6);
        pRect.bottom = psz.cy + v23 - 1;
        MapWindowPoints(v24, v22, (LPPOINT)&pRect, 2u);
        DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, &pRect, &rect);
      }
    }
    else
    {
      SysColor = GetSysColor(4);
      SHFillRectClr(a2[1].idFrom, &rect, SysColor);
      SystemMetrics = GetSystemMetrics(46);
      v27 = (unsigned int)(*((_DWORD *)this + 56) + *((_DWORD *)this + 57)) >> 1;
      pRect.right = v9;
      v28 = a2->hwndFrom;
      pRect.left = psz.cx;
      pRect.top = v27 - SystemMetrics / 2 - 1;
      v29 = (HWND)*((_QWORD *)this + 6);
      pRect.bottom = SystemMetrics + pRect.top;
      MapWindowPoints(v29, v28, (LPPOINT)&pRect, 2u);
      DrawEdge((HDC)a2[1].idFrom, &pRect, 6u, 2u);
      v30 = *((_DWORD *)this + 57) + *((_DWORD *)this + 58);
      v31 = a2->hwndFrom;
      pRect.left = psz.cx;
      pRect.right = v9;
      pRect.top = (v30 >> 1) - SystemMetrics / 2 - 1;
      v32 = (HWND)*((_QWORD *)this + 6);
      pRect.bottom = SystemMetrics + pRect.top;
      MapWindowPoints(v32, v31, (LPPOINT)&pRect, 2u);
      DrawEdge((HDC)a2[1].idFrom, &pRect, 6u, 2u);
      v33 = *((_DWORD *)this + 58) + *((_DWORD *)this + 59);
      v34 = a2->hwndFrom;
      pRect.left = psz.cx;
      pRect.right = v9;
      pRect.top = (v33 >> 1) - SystemMetrics / 2 - 1;
      v35 = (HWND)*((_QWORD *)this + 6);
      pRect.bottom = SystemMetrics + pRect.top;
      MapWindowPoints(v35, v34, (LPPOINT)&pRect, 2u);
      DrawEdge((HDC)a2[1].idFrom, &pRect, 6u, 2u);
      v36 = *((_DWORD *)this + 59) + *((_DWORD *)this + 60);
      v37 = a2->hwndFrom;
      pRect.left = psz.cx;
      pRect.right = v9;
      pRect.top = (v36 >> 1) - SystemMetrics / 2 - 1;
      v38 = (HWND)*((_QWORD *)this + 6);
      pRect.bottom = SystemMetrics + pRect.top;
      MapWindowPoints(v38, v37, (LPPOINT)&pRect, 2u);
      DrawEdge((HDC)a2[1].idFrom, &pRect, 6u, 2u);
    }
  }
  return v4;
}
