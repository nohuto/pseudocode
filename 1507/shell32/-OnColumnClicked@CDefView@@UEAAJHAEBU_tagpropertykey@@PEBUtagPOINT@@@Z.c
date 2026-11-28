/*
 * XREFs of ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180279380
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180280978 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180280C20 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::OnColumnClicked(
        IUnknown *this,
        int a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4)
{
  HWND Focus; // rax

  if ( a2 )
  {
    Focus = GetFocus();
    CDefView::_DoColumnDropDownMenu(this - 40, Focus, a3, a4);
  }
  else
  {
    CDefView::_DoColumnClicked((CDefView *)&this[-40], a3);
  }
  return 0LL;
}
