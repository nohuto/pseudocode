/*
 * XREFs of ?GetSharepointUserAgent@@YAJPEAG_K@Z @ 0x18059D758
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x18049C810 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x18059D174 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall GetSharepointUserAgent(unsigned __int16 *a1, unsigned __int64 a2)
{
  const char *v4; // r9
  int v6; // eax
  unsigned int v7; // ebx
  DWORD dwMinorVersion; // [rsp+20h] [rbp-148h]
  DWORD dwBuildNumber; // [rsp+28h] [rbp-140h]
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  VersionInformation.dwOSVersionInfoSize = 276;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  if ( !GetVersionExW(&VersionInformation) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xED,
             (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
             v4);
  dwBuildNumber = VersionInformation.dwBuildNumber;
  dwMinorVersion = VersionInformation.dwMinorVersion;
  v6 = StringCchPrintfW(
         a1,
         a2,
         L"User-Agent: non-browser; (Windows NT %d.%d.%d)\r\n",
         VersionInformation.dwMajorVersion,
         dwMinorVersion,
         dwBuildNumber,
         *(_QWORD *)&VersionInformation.dwOSVersionInfoSize);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEE,
    (int)"shell\\lib\\webdavutil\\webdavutil.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
