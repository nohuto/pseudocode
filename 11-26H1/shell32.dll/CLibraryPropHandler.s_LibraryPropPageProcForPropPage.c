/*
 * XREFs of ?s_LibraryPropPageProcForPropPage@CLibraryPropHandler@@SA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 */

CLibraryPropHandler *__fastcall CLibraryPropHandler::s_LibraryPropPageProcForPropPage(
        HWND hDlg,
        int a2,
        int a3,
        __int64 a4)
{
  CLibraryPropHandler *result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hDlg, -21, *(_QWORD *)(a4 + 48));
    result = *(CLibraryPropHandler **)(a4 + 48);
    *((_QWORD *)result + 53) = hDlg;
  }
  else
  {
    result = (CLibraryPropHandler *)GetWindowLongPtrW(hDlg, -21);
  }
  if ( result )
  {
    return (CLibraryPropHandler *)CLibraryPropHandler::_LibraryPropPageProc(result, (__int64)hDlg, a2, a3, a4);
  }
  return result;
}
