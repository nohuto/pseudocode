/*
 * XREFs of ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x1801DF8E8
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180468A94 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180469584 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAutoComplete::_IsComboboxDropped(CAutoComplete *this)
{
  HWND v1; // rcx

  v1 = (HWND)*((_QWORD *)this + 142);
  return v1 && (unsigned int)SendMessageW(v1, 0x157u, 0LL, 0LL);
}
