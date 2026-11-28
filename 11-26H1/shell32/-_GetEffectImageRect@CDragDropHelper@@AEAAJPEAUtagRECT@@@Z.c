/*
 * XREFs of ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1800AEF90
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1800AE284 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1800AE7EC (-_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1800AE92C (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1800B0688 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1800AF118 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDragDropHelper::_GetEffectImageRect(CDragDropHelper *this, struct tagRECT *a2)
{
  HRESULT ThemePartSize; // edx
  HDC v5; // rdx
  void *v6; // rcx
  bool v7; // zf
  void *v8; // rcx
  LONG cy; // ecx
  bool v10; // cc
  struct tagSIZE v12; // [rsp+40h] [rbp-40h] BYREF
  int piVal; // [rsp+48h] [rbp-38h] BYREF
  SIZE v14; // [rsp+50h] [rbp-30h] BYREF
  RECT pBoundingRect; // [rsp+58h] [rbp-28h] BYREF
  tagRECT pContentRect; // [rsp+68h] [rbp-18h] BYREF

  v14 = 0LL;
  ThemePartSize = GetThemePartSize(*((HTHEME *)this + 22), *((HDC *)this + 15), 1, 0, 0LL, TS_DRAW, &v14);
  if ( ThemePartSize >= 0 )
  {
    v5 = (HDC)*((_QWORD *)this + 15);
    v6 = (void *)*((_QWORD *)this + 22);
    *(SIZE *)&pBoundingRect.right = v14;
    *(_QWORD *)&pBoundingRect.left = 0LL;
    pContentRect = 0LL;
    ThemePartSize = GetThemeBackgroundContentRect(v6, v5, 1, 0, &pBoundingRect, &pContentRect);
    if ( ThemePartSize >= 0 )
    {
      v7 = *((_DWORD *)this + 46) == 0;
      v12.cx = 16;
      v12.cy = 17;
      if ( v7 )
      {
        v12.cx = 12;
        v12.cy = 13;
      }
      SHLogicalToPhysicalDPI(*((HWND *)this + 5), &v12);
      a2->left = v12.cx + *((_DWORD *)this + 20);
      a2->top = v12.cy + *((_DWORD *)this + 21);
      v8 = (void *)*((_QWORD *)this + 22);
      piVal = 0;
      ThemePartSize = GetThemeMetric(v8, 0LL, 0, 0, 2417, &piVal);
      if ( ThemePartSize >= 0 )
      {
        cy = v14.cy;
        v10 = piVal <= v14.cy;
        a2->right = a2->left + pContentRect.right - pContentRect.left;
        if ( !v10 )
          cy = piVal;
        a2->bottom = a2->top + cy;
      }
    }
  }
  return (unsigned int)ThemePartSize;
}
