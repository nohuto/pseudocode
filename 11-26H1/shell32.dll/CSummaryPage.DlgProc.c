/*
 * XREFs of ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_DialogDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?s_PropSheetDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ
 *     ?_SelectAll@CSummaryPage@@AEAAXXZ
 */

__int64 __fastcall CSummaryPage::DlgProc(
        HWND *this,
        HWND hWnd,
        int a3,
        WPARAM a4,
        const struct tagNMITEMACTIVATE *lParam)
{
  int v5; // esi
  int v7; // r8d
  int v8; // r8d
  __int64 v9; // r8
  __int64 v10; // r8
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
  v9 = (unsigned int)(v8 - 71);
  if ( !(_DWORD)v9 )
  {
    return CSummaryPage::_OnNotify((CSummaryPage *)this, (__int64)hWnd, v9, lParam);
  }
  v10 = (unsigned int)(v9 - 194);
  if ( !(_DWORD)v10 )
  {
    CSummaryPage::_OnInitDialog((CSummaryPage *)this, hWnd, v10);
    return v5;
  }
  if ( (_DWORD)v10 == 1 )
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
