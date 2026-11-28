/*
 * XREFs of ?SetWindowPos@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z @ 0x18005F890
 * Callers:
 *     ?SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z @ 0x18005F8F0 (-SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetWindowPos@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z @ 0x18005F540 (-SetWindowPos@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z.c)
 */

void __fastcall CMenuStaticToolbar::SetWindowPos(
        CMenuStaticToolbar *this,
        struct tagSIZE *a2,
        struct tagRECT *a3,
        int a4)
{
  HWND v6; // rcx
  int v9; // ebx

  v6 = (HWND)*((_QWORD *)this + 38);
  if ( v6 )
  {
    v9 = a3->right - a3->left;
    ShowWindow(v6, 5);
    SetWindowPos(*((HWND *)this + 38), 0LL, a3->left, a3->top, v9, a3->bottom - a3->top, a4 | 0x14);
    if ( a2 )
      SendMessageW(*((HWND *)this + 2), 0x43Bu, 0LL, LOWORD(a2->cx) | (unsigned __int64)(LOWORD(a2->cx) << 16));
    SendMessageW(*((HWND *)this + 38), 0xC8u, 0LL, 0LL);
  }
  else
  {
    CMenuToolbarBase::SetWindowPos(this, a2, a3, a4);
  }
}
