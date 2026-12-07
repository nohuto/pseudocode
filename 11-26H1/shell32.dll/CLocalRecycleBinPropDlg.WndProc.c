/*
 * XREFs of ?WndProc@CLocalRecycleBinPropDlg@@EEAA_JI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProc@CBaseDlg@@MEAA_JI_K_J@Z
 *     RelayMessageToChildren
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
    {
      return 1LL;
    }
    return CBaseDlg::WndProc((CBaseDlg *)this, a2, a3, a4);
  }
  return v4;
}
