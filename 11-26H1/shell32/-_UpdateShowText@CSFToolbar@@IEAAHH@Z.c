/*
 * XREFs of ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x1805759A4
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180558820 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805716E0 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x1805757B4 (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CSFToolbar::_UpdateShowText(CSFToolbar *this, int a2)
{
  BOOL v3; // eax
  unsigned int v4; // r8d
  int v5; // ebx
  unsigned int v6; // ebx
  HWND v7; // rcx

  v3 = a2 != 0;
  v4 = v3 | *((_DWORD *)this + 92) & 0xFFFFFFFE;
  v5 = *((_DWORD *)this + 92) & 1;
  *((_DWORD *)this + 92) = v4;
  v6 = v3 ^ v5;
  v7 = (HWND)*((_QWORD *)this + 30);
  if ( v7 )
  {
    SendMessageW(v7, 0x43Cu, !(v4 & 1), 0LL);
    CSFToolbar::_UpdateButtons((HWND *)this);
  }
  return v6;
}
