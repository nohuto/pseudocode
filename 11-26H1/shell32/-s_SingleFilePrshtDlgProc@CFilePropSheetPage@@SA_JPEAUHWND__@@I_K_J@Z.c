/*
 * XREFs of ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180185D30
 * Callers:
 *     <none>
 * Callees:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180185DA0 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

CFilePropSheetPage *__fastcall CFilePropSheetPage::s_SingleFilePrshtDlgProc(
        HWND a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4)
{
  CFilePropSheetPage *result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, 16, *(_QWORD *)(a4 + 48));
    result = *(CFilePropSheetPage **)(a4 + 48);
  }
  else
  {
    result = (CFilePropSheetPage *)GetWindowLongPtrW(a1, 16);
  }
  if ( result )
    return (CFilePropSheetPage *)CFilePropSheetPage::_SingleFilePrshtDlgProc(result, a1, a2, a3, a4);
  return result;
}
