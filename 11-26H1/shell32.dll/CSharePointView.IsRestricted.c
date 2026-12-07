/*
 * XREFs of ?IsRestricted@CSharePointView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSharePointView::IsRestricted(CSharePointView *this)
{
  return *((_DWORD *)this + 438) == 0;
}
