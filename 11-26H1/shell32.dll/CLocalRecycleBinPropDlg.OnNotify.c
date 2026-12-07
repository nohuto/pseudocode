/*
 * XREFs of ?OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ
 *     ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ
 */

__int64 __fastcall CLocalRecycleBinPropDlg::OnNotify(HWND *this, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a3 + 16) == -202 )
  {
    CLocalRecycleBinPropDlg::_OnApply((CLocalRecycleBinPropDlg *)this);
  }
  else if ( *(_DWORD *)(a3 + 16) == -101 && (*(_BYTE *)(a3 + 40) & 8) != 0 )
  {
    CLocalRecycleBinPropDlg::_SetStateFromSelectedItem(this);
  }
  SetWindowLongPtrW(this[1], 0, 0LL);
  return 1LL;
}
