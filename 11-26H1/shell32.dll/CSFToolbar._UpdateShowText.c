/*
 * XREFs of ?_UpdateShowText@CSFToolbar@@IEAAHH@Z
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ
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
