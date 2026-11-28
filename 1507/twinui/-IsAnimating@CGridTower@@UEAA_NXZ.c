/*
 * XREFs of ?IsAnimating@CGridTower@@UEAA_NXZ @ 0x1802EB020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CGridTower::IsAnimating(CGridTower *this)
{
  return *((_DWORD *)this + 5) > 0;
}
