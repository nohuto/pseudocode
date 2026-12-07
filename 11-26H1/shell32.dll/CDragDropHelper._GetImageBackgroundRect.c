/*
 * XREFs of ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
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
