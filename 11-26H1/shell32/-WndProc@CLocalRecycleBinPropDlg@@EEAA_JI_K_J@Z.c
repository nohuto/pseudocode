/*
 * XREFs of ?WndProc@CLocalRecycleBinPropDlg@@EEAA_JI_K_J@Z @ 0x1804C2590
 * Callers:
 *     <none>
 * Callees:
 *     RelayMessageToChildren @ 0x18040EFF4 (RelayMessageToChildren.c)
 *     ?WndProc@CBaseDlg@@MEAA_JI_K_J@Z @ 0x1804D15E0 (-WndProc@CBaseDlg@@MEAA_JI_K_J@Z.c)
 */

__int64 __fastcall CLocalRecycleBinPropDlg::WndProc(HWND *this, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx

  if ( a2 == 21 || a2 == 26 || a2 == 126 )
  {
    v4 = 0LL;
    RelayMessageToChildren(this[1], a2, a3, a4);
  }
  else
  {
    if ( a2 == 276 )
      return 1LL;
    return CBaseDlg::WndProc((CBaseDlg *)this, a2, a3, a4);
  }
  return v4;
}
