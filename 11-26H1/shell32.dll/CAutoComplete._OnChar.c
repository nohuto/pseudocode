/*
 * XREFs of ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ
 *     DefSubclassProc
 */

LRESULT __fastcall CAutoComplete::_OnChar(CAutoComplete *this, WPARAM wParam, LPARAM lParam)
{
  __int64 v6; // rax
  int v7; // ecx
  LRESULT v8; // rsi

  SysFreeString(*((BSTR *)this + 180));
  *((_QWORD *)this + 180) = 0LL;
  if ( wParam == 9 )
  {
    return 0LL;
  }
  v6 = *((_QWORD *)this + 9);
  if ( v6 && *(_DWORD *)(v6 + 24) )
  {
    return DefSubclassProc(*((HWND *)this + 141), 0x102u, wParam, lParam);
  }
  if ( (unsigned __int16)wParam <= 0x1Bu && (v7 = 134226944, _bittest(&v7, wParam)) || (_WORD)wParam == 127 )
  {
    v8 = 0LL;
    CAutoComplete::_StopSearch(this);
    CAutoComplete::_HideDropDown(this);
  }
  else
  {
    v8 = DefSubclassProc(*((HWND *)this + 141), 0x102u, wParam, lParam);
    if ( (_WORD)wParam != 3 )
    {
      CAutoComplete::_StartCompletion(this, (_WORD)wParam != 8, 0);
    }
  }
  return v8;
}
