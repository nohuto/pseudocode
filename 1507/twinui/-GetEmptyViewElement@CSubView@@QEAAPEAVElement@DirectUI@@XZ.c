/*
 * XREFs of ?GetEmptyViewElement@CSubView@@QEAAPEAVElement@DirectUI@@XZ @ 0x18011E5B4
 * Callers:
 *     ?_UpdateEmptyViewTextClass@CTileView@@AEAAXXZ @ 0x18011C174 (-_UpdateEmptyViewTextClass@CTileView@@AEAAXXZ.c)
 *     ?HideEmptyTextIndicator@CTileView@@UEAAJW4HIDE_MODE@@@Z @ 0x1802CF060 (-HideEmptyTextIndicator@CTileView@@UEAAJW4HIDE_MODE@@@Z.c)
 *     ?_GetCurrentEmptyViewElement@CTileView@@AEBAPEAVElement@DirectUI@@XZ @ 0x1802D4F58 (-_GetCurrentEmptyViewElement@CTileView@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ?_RefreshStyleSheets@CTileView@@AEAAJXZ @ 0x1802D8F50 (-_RefreshStyleSheets@CTileView@@AEAAJXZ.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__fastcall CSubView::GetEmptyViewElement(CSubView *this)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax

  if ( !*((_QWORD *)this + 42) )
  {
    v3 = StrToID(L"EmptyView");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 328, Descendent);
  }
  return (struct DirectUI::Element *)*((_QWORD *)this + 42);
}
