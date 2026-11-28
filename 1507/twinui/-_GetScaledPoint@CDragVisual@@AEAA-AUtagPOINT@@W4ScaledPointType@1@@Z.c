/*
 * XREFs of ?_GetScaledPoint@CDragVisual@@AEAA?AUtagPOINT@@W4ScaledPointType@1@@Z @ 0x1804DD1CC
 * Callers:
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x1804DD940 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

_DWORD *__fastcall CDragVisual::_GetScaledPoint(__int64 a1, _DWORD *a2)
{
  HWND v4; // rcx
  LONG v5; // esi
  LONG v6; // r9d
  LONG v7; // ecx
  LONG v8; // r8d
  LONG v9; // ebx
  LONG v10; // eax
  LONG v11; // ecx
  _DWORD *result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(HWND *)(a1 + 184);
  Rect = 0LL;
  GetWindowRect(v4, &Rect);
  v5 = *(_DWORD *)(a1 + 224);
  v6 = Rect.left + (Rect.right - Rect.left) / 2;
  v7 = v5;
  v8 = Rect.top + (Rect.bottom - Rect.top) / 2;
  if ( v6 > v5 )
    v7 = Rect.left + (Rect.right - Rect.left) / 2;
  if ( v7 >= *(_DWORD *)(a1 + 232) )
  {
    v5 = *(_DWORD *)(a1 + 232);
  }
  else if ( v6 > v5 )
  {
    v5 = Rect.left + (Rect.right - Rect.left) / 2;
  }
  v9 = *(_DWORD *)(a1 + 228);
  v10 = v9;
  if ( v8 > v9 )
    v10 = Rect.top + (Rect.bottom - Rect.top) / 2;
  if ( v10 >= *(_DWORD *)(a1 + 236) )
  {
    v9 = *(_DWORD *)(a1 + 236);
  }
  else if ( v8 > v9 )
  {
    v9 = Rect.top + (Rect.bottom - Rect.top) / 2;
  }
  *a2 = MulDiv(*(_DWORD *)(a1 + 304) - v5, *(_DWORD *)(a1 + 296), *(_DWORD *)(a1 + 312)) + v5;
  v11 = MulDiv(*(_DWORD *)(a1 + 308) - v9, *(_DWORD *)(a1 + 296), *(_DWORD *)(a1 + 312)) + v9;
  result = a2;
  a2[1] = v11;
  return result;
}
