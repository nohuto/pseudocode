/*
 * XREFs of ?_UpdateIconSize@CISFBand@@MEAAHIH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z
 */

__int64 __fastcall CISFBand::_UpdateIconSize(CISFBand *this, int a2, int a3)
{
  unsigned int v3; // r9d

  v3 = *((_DWORD *)this + 92);
  *((_DWORD *)this + 92) = v3 ^ (v3 ^ (a2 << 27)) & 0x18000000;
  return (((v3 >> 27) & 3) != a2) | (unsigned int)CSFToolbar::_UpdateIconSize(this, a2, a3);
}
