/*
 * XREFs of ?DismissAutoComplete@CUNCBar@@UEAAJXZ @ 0x180430DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUNCBar::DismissAutoComplete(CUNCBar *this)
{
  return CUNCBar::_SetAutoCompleteVisible((CUNCBar *)((char *)this - 232), 0);
}
