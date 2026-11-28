/*
 * XREFs of ?s_PropSheetDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801ED310
 * Callers:
 *     <none>
 * Callees:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180431A40 (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CSummaryPage::s_PropSheetDlgProc(HWND a1, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  CSummaryPage *WindowLongPtrW; // rbx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    WindowLongPtrW = *(CSummaryPage **)(a4 + 48);
    SetWindowLongPtrW(a1, 16, (LONG_PTR)WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = (CSummaryPage *)GetWindowLongPtrW(a1, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return CSummaryPage::DlgProc(WindowLongPtrW, a1, a2, a3, a4);
  return result;
}
