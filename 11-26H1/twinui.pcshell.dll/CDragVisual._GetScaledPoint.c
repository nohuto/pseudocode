/*
 * XREFs of ?_GetScaledPoint@CDragVisual@@AEAA?AUtagPOINT@@W4ScaledPointType@1@@Z
 * Callers:
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CDragVisual::_GetScaledPoint(__int64 a1, __int64 a2, int a3)
{
  HWND v5; // rcx
  LONG v7; // r14d
  LONG v8; // ebp
  LONG v9; // r8d
  LONG v10; // edx
  int v11; // eax
  int v12; // esi
  __int64 result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-48h] BYREF

  v5 = *(HWND *)(a1 + 152);
  Rect = 0LL;
  GetWindowRect(v5, &Rect);
  v7 = *(_DWORD *)(a1 + 200);
  v8 = *(_DWORD *)(a1 + 204);
  v9 = (Rect.right - Rect.left) / 2 + Rect.left;
  v10 = (Rect.bottom - Rect.top) / 2 + Rect.top;
  if ( v9 <= *(_DWORD *)(a1 + 192) )
  {
    v9 = *(_DWORD *)(a1 + 192);
  }
  if ( v9 < v7 )
  {
    v7 = v9;
  }
  if ( v10 <= *(_DWORD *)(a1 + 196) )
  {
    v10 = *(_DWORD *)(a1 + 196);
  }
  if ( v10 < v8 )
  {
    v8 = v10;
  }
  v11 = 0;
  v12 = 0;
  *(_QWORD *)a2 = 0LL;
  if ( a3 != 1 )
  {
    v11 = MulDiv(*(_DWORD *)(a1 + 336) - v7, *(_DWORD *)(a1 + 284), *(_DWORD *)(a1 + 344));
  }
  *(_DWORD *)a2 = v7 + v11;
  if ( a3 != 1 )
  {
    v12 = MulDiv(*(_DWORD *)(a1 + 340) - v8, *(_DWORD *)(a1 + 284), *(_DWORD *)(a1 + 344));
  }
  result = a2;
  *(_DWORD *)(a2 + 4) = v12 + v8;
  return result;
}
