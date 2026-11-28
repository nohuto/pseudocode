/*
 * XREFs of ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x180566168
 * Callers:
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180566420 (-_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1800D26AC (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x180236F34 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x18053B0BC (SHIsButtonObscured.c)
 */

__int64 __fastcall CMenuToolbarBase::_HandleObscuredItem(CMenuToolbarBase *this, int a2)
{
  WPARAM v2; // rbx
  HWND v4; // rcx
  int v5; // eax
  const struct _GUID *v6; // r8
  const struct _GUID *v7; // r8
  __int64 v8; // rcx
  HWND v9; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2;
  v4 = (HWND)*((_QWORD *)this + 2);
  Rect = 0LL;
  GetClientRect(v4, &Rect);
  v5 = SendMessageW(*((HWND *)this + 2), 0x419u, v2, 0LL);
  if ( !(unsigned int)SHIsButtonObscured(*((HWND *)this + 2), &Rect, v5) )
    return 0LL;
  SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) |= 0x4000000u;
  CMenuBand::_SubMenuOnSelect(*((CMenuBand **)this + 5), 1u, v6);
  CMenuBand::_CancelMode(*((struct IUnknown ***)this + 5), 1u, v7);
  v8 = *(_QWORD *)(*((_QWORD *)this + 5) + 272LL);
  if ( !v8 || (v9 = *(HWND *)(v8 + 32)) == 0LL )
    v9 = (HWND)*((_QWORD *)this + 2);
  PostMessageW(v9, g_nMBOpenChevronMenu, v2, 0LL);
  return 1LL;
}
