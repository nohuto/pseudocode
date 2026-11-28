/*
 * XREFs of ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18033FF00
 * Callers:
 *     <none>
 * Callees:
 *     ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180338058 (-FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180348458 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x180348710 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z.c)
 */

__int64 __fastcall CDefView::OnColumnClicked(
        CDefView *this,
        int a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4)
{
  IUnknown *v4; // rdi
  HWND Focus; // rax

  v4 = (IUnknown *)((char *)this - 344);
  if ( a2 )
  {
    Focus = GetFocus();
    CDefView::_DoColumnDropDownMenu(v4, Focus, a3, a4, 0);
  }
  else
  {
    CDefView::FireColumnHeaderClickedEvent((struct IViewSettings **)v4, a3);
    CDefView::_DoColumnClicked((CDefView *)v4, a3);
  }
  return 0LL;
}
