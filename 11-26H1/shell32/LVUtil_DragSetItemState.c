/*
 * XREFs of LVUtil_DragSetItemState @ 0x1800D7050
 * Callers:
 *     LVUtil_DragSelectItem @ 0x1800D6FEC (LVUtil_DragSelectItem.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall LVUtil_DragSetItemState(HWND hWnd, int a2, int a3)
{
  WPARAM v3; // rsi
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-88h] BYREF
  int v8; // [rsp+2Ch] [rbp-7Ch]
  int v9; // [rsp+30h] [rbp-78h]

  v3 = a2;
  result = SendMessageW(hWnd, 0x102Cu, a2, 8LL);
  if ( (_DWORD)result != (a3 & 8) )
  {
    memset_0(&lParam, 0, 0x58uLL);
    v9 = 8;
    v8 = a3;
    return SendMessageW(hWnd, 0x102Bu, v3, (LPARAM)&lParam);
  }
  return result;
}
