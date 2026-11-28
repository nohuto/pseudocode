/*
 * XREFs of ?s_WaitForMediaDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1802D11C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0478 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x1802D0EE4 (-s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z.c)
 */

__int64 __fastcall CCDBurn::s_WaitForMediaDlgProc(HWND pszPath, int a2, __int64 a3, __int64 a4)
{
  CCDBurn *CDBurn; // rax
  __int64 v8; // r9

  CDBurn = CCDBurn::s_GetCDBurn(pszPath, a2, a4);
  return CCDBurn::_WaitForMediaDlgProc(CDBurn, pszPath, a2, v8, a4);
}
