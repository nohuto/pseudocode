/*
 * XREFs of ?s_MultiplePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1803DC320
 * Callers:
 *     <none>
 * Callees:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803DB53C (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

HWND *__fastcall CFilePropSheetPage::s_MultiplePrshtDlgProc(HWND a1, int a2, unsigned __int64 a3, __int64 a4)
{
  HWND *result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, 16, *(_QWORD *)(a4 + 48));
    result = *(HWND **)(a4 + 48);
  }
  else
  {
    result = (HWND *)GetWindowLongPtrW(a1, 16);
  }
  if ( result )
    return (HWND *)CFilePropSheetPage::_MultiplePrshtDlgProc(result, a1, a2, a3, a4);
  return result;
}
