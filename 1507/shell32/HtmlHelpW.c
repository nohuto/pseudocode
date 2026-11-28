/*
 * XREFs of HtmlHelpW @ 0x18057B26C
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     sub_18057B15C @ 0x18057B15C (sub_18057B15C.c)
 */

HWND __stdcall HtmlHelpW(HWND hwndCaller, LPCWSTR pszFile, UINT uCommand, DWORD_PTR dwData)
{
  HMODULE Library; // rax
  LPWSTR v9; // rbx
  CHAR LibFileName[272]; // [rsp+20h] [rbp-138h] BYREF

  Library = qword_18071A8D8;
  if ( qword_18071A8D8
    || dword_18071A8D0
    || ((LibFileName[0] = (char)qword_18071A8D8,
         memset_0(&LibFileName[1], 0, 0x103uLL),
         !(unsigned int)sub_18057B15C(LibFileName))
      ? (Library = qword_18071A8D8)
      : (Library = LoadLibraryExA(LibFileName, 0LL, 0), qword_18071A8D8 = Library),
        Library || (Library = LoadLibraryExA("hhctrl.ocx", 0LL, 0), (qword_18071A8D8 = Library) != 0LL)) )
  {
    v9 = pHtmlHelpW;
    if ( pHtmlHelpW )
      return (HWND)((__int64 (__fastcall *)(HWND, LPCWSTR, _QWORD, DWORD_PTR, _DWORD))v9)(
                     hwndCaller,
                     pszFile,
                     0LL,
                     dwData,
                     *(_DWORD *)LibFileName);
    pHtmlHelpW = (LPWSTR)GetProcAddress(Library, (LPCSTR)0xF);
    v9 = pHtmlHelpW;
    if ( pHtmlHelpW )
      return (HWND)((__int64 (__fastcall *)(HWND, LPCWSTR, _QWORD, DWORD_PTR, _DWORD))v9)(
                     hwndCaller,
                     pszFile,
                     0LL,
                     dwData,
                     *(_DWORD *)LibFileName);
  }
  dword_18071A8D0 = 1;
  return 0LL;
}
