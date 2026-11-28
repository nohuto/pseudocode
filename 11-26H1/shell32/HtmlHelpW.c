/*
 * XREFs of HtmlHelpW @ 0x1805822E4
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     GetRegisteredLocation @ 0x1805821B0 (GetRegisteredLocation.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HWND __stdcall HtmlHelpW(HWND hwndCaller, LPCWSTR pszFile, UINT uCommand, DWORD_PTR dwData)
{
  HMODULE Library; // rax
  HWND (*v8)(HWND, const unsigned __int16 *, unsigned int, unsigned __int64); // r10
  CHAR LibFileName[272]; // [rsp+30h] [rbp-138h] BYREF

  Library = qword_18072C2B0;
  if ( qword_18072C2B0
    || dword_18072C2A8
    || ((memset_0(LibFileName, 0, 0x104uLL), !(unsigned int)GetRegisteredLocation(LibFileName))
      ? (Library = qword_18072C2B0)
      : (Library = LoadLibraryExA(LibFileName, 0LL, 0), qword_18072C2B0 = Library),
        Library || (Library = LoadLibraryExA("hhctrl.ocx", 0LL, 0), (qword_18072C2B0 = Library) != 0LL)) )
  {
    v8 = pHtmlHelpW;
    if ( pHtmlHelpW )
      return (HWND)((__int64 (__fastcall *)(HWND, LPCWSTR, _QWORD, DWORD_PTR))v8)(hwndCaller, pszFile, 0LL, dwData);
    pHtmlHelpW = (HWND (*)(HWND, const unsigned __int16 *, unsigned int, unsigned __int64))GetProcAddress(
                                                                                             Library,
                                                                                             (LPCSTR)0xF);
    v8 = pHtmlHelpW;
    if ( pHtmlHelpW )
      return (HWND)((__int64 (__fastcall *)(HWND, LPCWSTR, _QWORD, DWORD_PTR))v8)(hwndCaller, pszFile, 0LL, dwData);
  }
  dword_18072C2A8 = 1;
  return 0LL;
}
