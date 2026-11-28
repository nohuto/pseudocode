/*
 * XREFs of ?SetWindowPos@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z @ 0x1801D44A0
 * Callers:
 *     ?SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z @ 0x1801D43C0 (-SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetWindowPos@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z @ 0x1801D4580 (-SetWindowPos@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z.c)
 */

void __fastcall CMenuStaticToolbar::SetWindowPos(
        CMenuStaticToolbar *this,
        struct tagSIZE *a2,
        struct tagRECT *a3,
        unsigned int a4)
{
  HWND v6; // rcx
  int v9; // ebx

  v6 = (HWND)*((_QWORD *)this + 39);
  if ( v6 )
  {
    v9 = a3->right - a3->left;
    ShowWindow(v6, 5);
    SetWindowPos(*((HWND *)this + 39), 0LL, a3->left, a3->top, v9, a3->bottom - a3->top, a4 | 0x14);
    if ( a2 )
      SendMessageW(*((HWND *)this + 2), 0x43Bu, 0LL, LOWORD(a2->cx) | (unsigned __int64)(LOWORD(a2->cx) << 16));
    SendMessageW(*((HWND *)this + 39), 0xC8u, 0LL, 0LL);
  }
  else
  {
    CMenuToolbarBase::SetWindowPos(this, a2, a3, a4);
  }
}
