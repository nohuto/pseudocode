/*
 * XREFs of ?GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z @ 0x1805C3AA4
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1805C75DC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall GetShouldToastUserAboutAppReset(
        const unsigned __int16 *a1,
        LPCWCH lpString1,
        const unsigned __int16 *a3,
        bool *a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  LSTATUS DWORD; // eax
  unsigned int v11[4]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  *a4 = 1;
  if ( lpString1 && *lpString1 && CompareStringOrdinal(lpString1, -1, a3, -1, 1) != 2 )
  {
    v7 = StringCchPrintfW(v12, 0x104uLL, L"%s_%s", lpString1, a1);
    if ( v7 < 0 )
    {
      v8 = 708LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    v11[0] = 0;
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
              v12,
              v11);
    v7 = DWORD;
    if ( DWORD != -2147024894 )
    {
      if ( DWORD < 0 )
      {
        v8 = 718LL;
        goto LABEL_6;
      }
      *a4 = v11[0] != 1;
    }
  }
  else
  {
    *a4 = 0;
  }
  return 0LL;
}
