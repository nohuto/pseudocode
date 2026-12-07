/*
 * XREFs of ?s_DialogDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 */

__int64 __fastcall CSummaryPage::s_DialogDlgProc(HWND hWnd, int a2, WPARAM a3, const struct tagNMITEMACTIVATE *a4)
{
  HWND *p_hwndFrom; // rbx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    p_hwndFrom = &a4->hdr.hwndFrom;
    SetWindowLongPtrW(hWnd, 16, (LONG_PTR)a4);
  }
  else
  {
    p_hwndFrom = (HWND *)GetWindowLongPtrW(hWnd, 16);
  }
  result = 0LL;
  if ( p_hwndFrom )
  {
    return CSummaryPage::DlgProc(p_hwndFrom, hWnd, a2, a3, a4);
  }
  return result;
}
