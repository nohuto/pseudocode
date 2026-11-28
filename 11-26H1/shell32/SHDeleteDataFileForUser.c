/*
 * XREFs of SHDeleteDataFileForUser @ 0x180535DBC
 * Callers:
 *     SHCreateDataFileForUser @ 0x1805359C0 (SHCreateDataFileForUser.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x1805348F0 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x180534A88 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x180535634 (-_TakeDeletePrivilegeOnFile@@YAJPEBG@Z.c)
 */

__int64 __fastcall SHDeleteDataFileForUser(unsigned __int16 *a1)
{
  int UserPicturePath; // ebx
  WCHAR FileName[264]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v4[264]; // [rsp+230h] [rbp-228h] BYREF

  UserPicturePath = -2147024809;
  if ( a1 )
  {
    UserPicturePath = SHAcctAccountName2DataFileName(a1, v4);
    if ( UserPicturePath >= 0 )
    {
      UserPicturePath = SHAcctGetUserPicturePath(FileName);
      if ( UserPicturePath >= 0 )
      {
        UserPicturePath = StringCchCatW(FileName, 260LL, L"\\");
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = StringCchCatW(FileName, 260LL, v4);
          if ( UserPicturePath >= 0 )
          {
            UserPicturePath = StringCchCatW(FileName, 260LL, L".dat");
            if ( UserPicturePath >= 0 && !DeleteFileW(FileName) && GetLastError() != 2 )
            {
              UserPicturePath = _TakeDeletePrivilegeOnFile(FileName);
              if ( UserPicturePath >= 0 && !DeleteFileW(FileName) )
                return (unsigned int)ResultFromKnownLastError();
            }
          }
        }
      }
    }
  }
  return (unsigned int)UserPicturePath;
}
