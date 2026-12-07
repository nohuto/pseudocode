/*
 * XREFs of ?s_PropSheetDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 */

__int64 __fastcall CSummaryPage::s_PropSheetDlgProc(HWND a1, int a2, WPARAM a3, __int64 a4)
{
  HWND *WindowLongPtrW; // rbx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    WindowLongPtrW = *(HWND **)(a4 + 48);
    SetWindowLongPtrW(a1, 16, (LONG_PTR)WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = (HWND *)GetWindowLongPtrW(a1, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
  {
    return CSummaryPage::DlgProc(WindowLongPtrW, a1, a2, a3, (const struct tagNMITEMACTIVATE *)a4);
  }
  return result;
}
