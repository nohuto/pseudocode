/*
 * XREFs of ?SetWindowPos@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z @ 0x1801D4580
 * Callers:
 *     ?SetWindowPos@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z @ 0x1801D44A0 (-SetWindowPos@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z.c)
 *     ?SetWindowPos@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z @ 0x18056A990 (-SetWindowPos@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::SetWindowPos(CMenuToolbarBase *this, struct tagSIZE *a2, struct tagRECT *a3, int a4)
{
  HWND v5; // rcx

  v5 = (HWND)*((_QWORD *)this + 2);
  if ( v5 )
  {
    SetWindowPos(v5, 0LL, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, a4 | 0x14);
    if ( (*((_DWORD *)this + 30) & 0x200) == 0 )
    {
      if ( a2 )
        SendMessageW(*((HWND *)this + 2), 0x43Bu, 0LL, LOWORD(a2->cx) | (unsigned __int64)(LOWORD(a2->cx) << 16));
    }
    RedrawWindow(*((HWND *)this + 2), 0LL, 0LL, 0x100u);
  }
}
