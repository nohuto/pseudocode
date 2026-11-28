/*
 * XREFs of ?OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z @ 0x18033FE90
 * Callers:
 *     <none>
 * Callees:
 *     ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180338058 (-FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180348458 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x180348710 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z.c)
 */

__int64 __fastcall CDefView::OnColumnAction(
        struct IViewSettings **this,
        int a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4,
        int a5)
{
  IUnknown *v5; // rsi
  HWND Focus; // rax

  v5 = (IUnknown *)(this - 57);
  if ( a2 )
  {
    Focus = GetFocus();
    CDefView::_DoColumnDropDownMenu(v5, Focus, a3, a4, a5 != 0);
  }
  else
  {
    CDefView::FireColumnHeaderClickedEvent(this - 57, a3);
    CDefView::_DoColumnClicked((CDefView *)v5, a3);
  }
  return 0LL;
}
