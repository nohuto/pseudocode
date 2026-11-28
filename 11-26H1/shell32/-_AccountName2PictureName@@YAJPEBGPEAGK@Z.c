/*
 * XREFs of ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x18035D1E8
 * Callers:
 *     SHGetUserPicturePathEx @ 0x18035D950 (SHGetUserPicturePathEx.c)
 *     SHSetUserPicturePath @ 0x18035DC70 (SHSetUserPicturePath.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180062A90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _AccountName2PictureName(unsigned __int16 *a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  __int64 result; // rax
  PWSTR v6; // rbx
  DWORD nSize; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[20]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszStart[520]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[256]; // [rsp+460h] [rbp+360h] BYREF

  v3 = a3;
  if ( !a1 )
    return 2147500037LL;
  result = StringCchCopyW(pszStart, 0x201uLL, a1);
  if ( (int)result >= 0 )
  {
    v6 = StrChrW(pszStart, 0x5Cu);
    if ( v6 )
    {
      result = StringCchCopyNW(String2, 0x100uLL, pszStart, v6 - pszStart);
      if ( (int)result < 0 )
        return result;
      nSize = 16;
      if ( !GetComputerNameW(Buffer, &nSize) )
        return 2147500037LL;
      if ( lstrcmpiW(Buffer, String2) )
      {
        *v6 = 43;
      }
      else
      {
        result = StringCchCopyW(pszStart, 0x201uLL, v6 + 1);
        if ( (int)result < 0 )
          return result;
      }
    }
    return StringCchCopyW(a2, v3, pszStart);
  }
  return result;
}
