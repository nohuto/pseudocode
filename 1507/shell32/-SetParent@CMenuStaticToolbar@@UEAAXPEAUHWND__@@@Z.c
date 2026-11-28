/*
 * XREFs of ?SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z @ 0x18005F8F0
 * Callers:
 *     ?SetSite@CMenuBand@@UEAAJPEAUIUnknown@@@Z @ 0x18005E120 (-SetSite@CMenuBand@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetWindowPos@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z @ 0x18005F890 (-SetWindowPos@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z.c)
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18005FDE0 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 */

void __fastcall CMenuStaticToolbar::SetParent(HWND *this, HWND a2)
{
  int v4; // ebp
  HWND v5; // rbx
  struct tagRECT v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 5;
  if ( a2 )
  {
    if ( !this[2] )
      CMenuStaticToolbar::CreateToolbar((CMenuStaticToolbar *)this, a2);
  }
  else
  {
    *(_QWORD *)&v6.left = -1LL;
    *(_QWORD *)&v6.right = -1LL;
    CMenuStaticToolbar::SetWindowPos((CMenuStaticToolbar *)this, 0LL, &v6, 0);
    v4 = 0;
  }
  v5 = this[38];
  if ( !v5 )
    v5 = this[2];
  if ( IsWindow(v5) )
  {
    if ( !v4 )
      ShowWindow(v5, 0);
    SetParent(v5, a2);
    SendMessageW(v5, 0x425u, (WPARAM)a2, 0LL);
    if ( v4 == 5 )
      ShowWindow(v5, 5);
  }
}
