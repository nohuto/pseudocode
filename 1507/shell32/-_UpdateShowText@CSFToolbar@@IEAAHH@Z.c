/*
 * XREFs of ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x180541450
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180536CB0 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18053D0C0 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x180541258 (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 */

_BOOL8 __fastcall CSFToolbar::_UpdateShowText(CSFToolbar *this, int a2)
{
  BOOL v3; // edi
  int v4; // edx
  HWND v5; // rcx

  v3 = ((*((_BYTE *)this + 360) & 1) == 0) != (a2 == 0);
  *((_DWORD *)this + 90) &= ~1u;
  *((_DWORD *)this + 90) |= a2 != 0;
  v4 = *((_DWORD *)this + 90);
  v5 = (HWND)*((_QWORD *)this + 29);
  if ( v5 )
  {
    SendMessageW(v5, 0x43Cu, (v4 & 1) == 0, 0LL);
    CSFToolbar::_UpdateButtons((HWND *)this);
  }
  return v3;
}
