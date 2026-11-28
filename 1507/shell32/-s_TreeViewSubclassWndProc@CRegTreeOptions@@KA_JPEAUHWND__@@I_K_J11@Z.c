/*
 * XREFs of ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1802FB840
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x18006136C (RemoveWindowSubclass.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x1802F9258 (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 */

LRESULT __fastcall CRegTreeOptions::s_TreeViewSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        CRegTreeOptions *dwRefData)
{
  if ( dwRefData )
  {
    if ( uMsg == 2 )
    {
      RemoveWindowSubclass(hWnd, CRegTreeOptions::s_TreeViewSubclassWndProc, uIdSubclass);
    }
    else if ( uMsg == 736 )
    {
      CRegTreeOptions::OnDPIChanged(dwRefData);
    }
  }
  return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}
