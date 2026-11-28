/*
 * XREFs of ?_OnHotItemChange@CMenuStaticToolbar@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18056FCE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180566420 (-_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::_OnHotItemChange(CMenuStaticToolbar *this, struct tagNMTBHOTITEM *a2)
{
  WPARAM idNew; // r8
  HWND v5; // rcx
  int v6; // ebx
  int v7; // ebp
  int v8; // ebx
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 39) && (a2->dwFlags & 6) != 0 )
  {
    idNew = a2->idNew;
    v5 = (HWND)*((_QWORD *)this + 2);
    *(_OWORD *)lParam = 0LL;
    Rect = 0LL;
    v6 = SendMessageW(v5, 0x419u, idNew, 0LL);
    v7 = SendMessageW(*((HWND *)this + 39), 0x1409u, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x41Du, v6, (LPARAM)lParam);
    v8 = v7;
    if ( SHIDWORD(lParam[0]) < v7 )
      v8 = HIDWORD(lParam[0]);
    GetClientRect(*((HWND *)this + 39), &Rect);
    if ( SHIDWORD(lParam[0]) >= Rect.bottom - Rect.top + v7 )
      v8 += HIDWORD(lParam[1]) - (Rect.bottom - Rect.top) - v7;
    if ( v8 != v7 )
      SendMessageW(*((HWND *)this + 39), 0x1408u, 0LL, v8);
  }
  return CMenuToolbarBase::_OnHotItemChange(this, a2);
}
