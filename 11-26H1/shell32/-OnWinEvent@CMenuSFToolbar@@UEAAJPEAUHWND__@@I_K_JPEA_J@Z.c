/*
 * XREFs of ?OnWinEvent@CMenuSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18056A2B0
 * Callers:
 *     ?OnWinEvent@CMenuSFToolbar@@WBHI@EAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18056A3A0 (-OnWinEvent@CMenuSFToolbar@@WBHI@EAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18015BCC0 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?OnWinEvent@CSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180571C30 (-OnWinEvent@CSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 */

int __fastcall CMenuSFToolbar::OnWinEvent(HWND *this, HWND a2, UINT a3, WPARAM a4, LPARAM a5, __int64 *a6)
{
  DWORD SysColor; // eax
  DWORD v11; // eax
  int result; // eax

  if ( a3 == 21 )
  {
    if ( this[29] )
    {
      SysColor = GetSysColor(4);
      SendMessageW(this[29], 0x1404u, 0LL, SysColor);
    }
    v11 = GetSysColor(7);
    SendMessageW(this[49], 0x458u, 0LL, v11);
  }
  result = CMenuToolbarBase::OnWinEvent(this + 47, a2, a3, a4, a5, a6);
  if ( result )
    return CSFToolbar::OnWinEvent((CSFToolbar *)this, a2, a3, a4, a5, a6);
  return result;
}
