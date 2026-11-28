/*
 * XREFs of ?IsValid@CAppSpace@@UEAAHXZ @ 0x180314ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAppSpace::IsValid(CAppSpace *this)
{
  return *((_BYTE *)this + 164) == 0;
}
