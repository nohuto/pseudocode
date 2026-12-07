/*
 * XREFs of ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 * Callees:
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ
 *     __security_check_cookie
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
      {
        CAutoComplete::_UpdateGrip(this);
      }
      InvalidateRect(*((HWND *)this + 161), 0LL, 1);
    }
  }
}
