/*
 * XREFs of ?_UpdateIconSize@CISFBand@@MEAAHIH@Z @ 0x1805395E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x180541380 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
 */

__int64 __fastcall CISFBand::_UpdateIconSize(CISFBand *this, unsigned int a2, int a3)
{
  BOOL v3; // ebx

  v3 = ((*((_DWORD *)this + 90) >> 27) & 3) != a2;
  *((_DWORD *)this + 90) ^= (*((_DWORD *)this + 90) ^ (a2 << 27)) & 0x18000000;
  return v3 | (unsigned int)CSFToolbar::_UpdateIconSize(this, a2, a3);
}
