/*
 * XREFs of ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800BF6C4
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800AD6F8 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800BF268 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800C226C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1801AF98C (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800C2B6C (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_UpdateScrollbar(CAutoComplete *this)
{
  HWND v2; // rcx
  BOOL v3; // esi
  BOOL v4; // edi
  tagSCROLLINFO v5; // [rsp+20h] [rbp-38h] BYREF

  v2 = (HWND)*((_QWORD *)this + 162);
  if ( v2 )
  {
    memset(&v5.nMin, 0, 20);
    v5.cbSize = 28;
    v5.fMask = 23;
    v3 = IsWindowVisible(v2);
    if ( GetScrollInfo(*((HWND *)this + 161), 1, &v5) )
    {
      SetScrollInfo(*((HWND *)this + 162), 2, &v5, 1);
      v4 = v5.nMax != v5.nMin && v5.nMax - v5.nMin != v5.nPage - 1;
      ShowScrollBar(*((HWND *)this + 162), 2, v4);
      if ( v4 != v3 )
        CAutoComplete::_UpdateGrip(this);
      InvalidateRect(*((HWND *)this + 161), 0LL, 1);
    }
  }
}
