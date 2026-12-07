/*
 * XREFs of ?s_WaitForMediaDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z
 */

__int64 __fastcall CCDBurn::s_WaitForMediaDlgProc(WCHAR *pszPath, int a2, __int64 a3, __int64 a4)
{
  CCDBurn *CDBurn; // rax
  __int64 v8; // r9

  CDBurn = CCDBurn::s_GetCDBurn((HWND)pszPath, a2, a4);
  return CCDBurn::_WaitForMediaDlgProc(CDBurn, pszPath, a2, v8, a4);
}
