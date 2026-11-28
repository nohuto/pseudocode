/*
 * XREFs of ?OnWinEvent@CSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18053D660
 * Callers:
 *     ?OnWinEvent@CMenuSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18054B6D0 (-OnWinEvent@CMenuSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSFToolbar::OnWinEvent(HWND *this, HWND a2, int a3, WPARAM a4, LPARAM lParam, __int64 *a6)
{
  __int64 v9; // rax

  *a6 = 0LL;
  (*((void (__fastcall **)(HWND *, HWND))*this + 1))(this, a2);
  switch ( a3 )
  {
    case 21:
      SendMessageW(this[29], 0x15u, a4, lParam);
      InvalidateRect(this[29], 0LL, 1);
      break;
    case 78:
      v9 = (*((__int64 (__fastcall **)(HWND *, LPARAM))*this + 25))(this, lParam);
      goto LABEL_8;
    case 123:
      v9 = (*((__int64 (__fastcall **)(HWND *, WPARAM, LPARAM))*this + 35))(this, a4, lParam);
      goto LABEL_8;
    case 273:
      v9 = (*((__int64 (__fastcall **)(HWND *, WPARAM, LPARAM))*this + 26))(this, a4, lParam);
LABEL_8:
      *a6 = v9;
      break;
    case 785:
      InvalidateRect(this[29], 0LL, 0);
      SendMessageW(this[29], 0x311u, a4, lParam);
      break;
  }
  (*((void (__fastcall **)(HWND *))*this + 2))(this);
  return 0LL;
}
