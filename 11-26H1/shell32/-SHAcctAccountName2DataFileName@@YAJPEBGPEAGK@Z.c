/*
 * XREFs of ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x1805348F0
 * Callers:
 *     ?SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z @ 0x180534B7C (-SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     SHCreateDataFileForUser @ 0x1805359C0 (SHCreateDataFileForUser.c)
 *     SHDeleteDataFileForUser @ 0x180535DBC (SHDeleteDataFileForUser.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180062A90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall SHAcctAccountName2DataFileName(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int result; // eax
  PWSTR v4; // rbx
  DWORD nSize; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[20]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszStart[520]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[256]; // [rsp+460h] [rbp+360h] BYREF

  result = -2147024809;
  if ( a1 )
  {
    result = StringCchCopyW(pszStart, 0x201uLL, a1);
    if ( result >= 0 )
    {
      v4 = StrChrW(pszStart, 0x5Cu);
      if ( v4 )
      {
        result = StringCchCopyNW(String2, 0x100uLL, pszStart, v4 - pszStart);
        if ( result < 0 )
          return result;
        nSize = 16;
        if ( !GetComputerNameW(Buffer, &nSize) )
        {
          result = ResultFromKnownLastError();
LABEL_10:
          if ( result < 0 )
            return result;
          return StringCchCopyW(a2, 0x104uLL, pszStart);
        }
        if ( !lstrcmpiW(Buffer, String2) )
        {
          result = StringCchCopyW(pszStart, 0x201uLL, v4 + 1);
          goto LABEL_10;
        }
        *v4 = 43;
      }
      return StringCchCopyW(a2, 0x104uLL, pszStart);
    }
  }
  return result;
}
