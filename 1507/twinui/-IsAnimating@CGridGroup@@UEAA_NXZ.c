/*
 * XREFs of ?IsAnimating@CGridGroup@@UEAA_NXZ @ 0x1802E70A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CGridGroup::IsAnimating(CGridGroup *this)
{
  return *((_DWORD *)this + 18) > 0;
}
