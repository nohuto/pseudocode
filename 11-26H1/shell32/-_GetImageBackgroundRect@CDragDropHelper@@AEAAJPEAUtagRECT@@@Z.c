/*
 * XREFs of ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x180131E64
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1800AE284 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x180131894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __fastcall CDragDropHelper::_GetImageBackgroundRect(CDragDropHelper *this, struct tagRECT *a2)
{
  HRESULT result; // eax
  LONG cx; // ecx
  LONG cy; // edx
  SIZE v6; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0LL;
  result = GetThemePartSize(*((HTHEME *)this + 22), *((HDC *)this + 15), 7, 0, 0LL, TS_DRAW, &v6);
  if ( result >= 0 )
  {
    cx = v6.cx;
    cy = v6.cy;
    *(_QWORD *)&a2->left = 0LL;
    a2->right = cx;
    a2->bottom = cy;
  }
  return result;
}
