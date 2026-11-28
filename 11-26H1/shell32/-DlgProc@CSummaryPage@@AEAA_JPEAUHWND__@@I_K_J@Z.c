/*
 * XREFs of ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180431A40
 * Callers:
 *     ?s_PropSheetDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801ED310 (-s_PropSheetDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_DialogDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804340E0 (-s_DialogDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x180432890 (-_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x180432D10 (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1804330D8 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ @ 0x180433840 (-_ReleaseListviewData@CSummaryPage@@AEAAXXZ.c)
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x180433948 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_SelectAll@CSummaryPage@@AEAAXXZ @ 0x180434014 (-_SelectAll@CSummaryPage@@AEAAXXZ.c)
 */

__int64 __fastcall CSummaryPage::DlgProc(HWND *this, HWND hWnd, int a3, WPARAM a4, struct tagNMHDR *lParam)
{
  int v5; // esi
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  INT_PTR v11; // rdi

  v5 = 0;
  v7 = a3 - 2;
  if ( !v7 )
  {
    CSummaryPage::_ReleaseListviewData((CSummaryPage *)this);
    SetWindowLongPtrW(hWnd, 16, 0LL);
    return v5;
  }
  v8 = v7 - 5;
  if ( !v8 )
  {
    SendMessageW(this[11], 7u, a4, (LPARAM)lParam);
    return v5;
  }
  v9 = v8 - 71;
  if ( !v9 )
    return (int)CSummaryPage::_OnNotify((CSummaryPage *)this, hWnd, 0, lParam);
  v10 = v9 - 194;
  if ( !v10 )
  {
    CSummaryPage::_OnInitDialog((CSummaryPage *)this, hWnd);
    return v5;
  }
  if ( v10 == 1 )
  {
    v11 = (unsigned __int16)a4;
    if ( (unsigned __int16)a4 == 1 )
    {
      CSummaryPage::_RemoveProperties((CSummaryPage *)this);
    }
    else if ( (unsigned __int16)a4 != 2 )
    {
      if ( (unsigned __int16)a4 == 273 )
      {
        CSummaryPage::_SelectAll((CSummaryPage *)this);
      }
      else if ( (unsigned __int16)a4 == 274 || (unsigned __int16)a4 == 276 )
      {
        CSummaryPage::_EnableControls((CSummaryPage *)((unsigned int)(unsigned __int16)a4 - 274), hWnd);
      }
      return v5;
    }
    EndDialog(hWnd, v11);
  }
  return v5;
}
