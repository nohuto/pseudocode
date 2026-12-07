/*
 * XREFs of ?Show@CAutoComplete@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ
 *     ?_RemoveCompletion@CAutoComplete@@IEAAXXZ
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ
 */

__int64 __fastcall CAutoComplete::Show(HWND *this, int a2)
{
  CAutoComplete *v2; // rbx
  HWND v5; // rcx
  HWND v6; // rcx

  v2 = (CAutoComplete *)(this - 7);
  CAutoComplete::_RemoveCompletion(this - 7);
  v5 = this[153];
  if ( v5 && IsWindowVisible(v5) && !a2 )
  {
    CAutoComplete::_HideDropDown(v2);
  }
  else
  {
    v6 = this[153];
    if ( v6 && !IsWindowVisible(v6) && a2 )
    {
      CAutoComplete::_ShowDropDown(v2);
    }
  }
  return 0LL;
}
