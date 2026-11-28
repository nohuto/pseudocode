/*
 * XREFs of ?_OnEmptySpaceRightClickWithNoSelection@CStartScreenView@@EEAAXPEAUMouseClickEvent@DirectUI@@@Z @ 0x1802C8240
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInvokeCommandBar@CTileView@@IEAAXW4EDGEGESTURE_INVOCATION_KIND@@_N@Z @ 0x1802D6EB0 (-_OnInvokeCommandBar@CTileView@@IEAAXW4EDGEGESTURE_INVOCATION_KIND@@_N@Z.c)
 */

void __fastcall CStartScreenView::_OnEmptySpaceRightClickWithNoSelection(
        CStartScreenView *this,
        struct DirectUI::MouseClickEvent *a2)
{
  if ( (*((_DWORD *)this + 52) & 0x200) != 0 )
  {
    CTileView::_OnInvokeCommandBar(this, 2LL);
    *((_BYTE *)a2 + 8) = 1;
  }
}
