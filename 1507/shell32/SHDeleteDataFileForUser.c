/*
 * XREFs of SHDeleteDataFileForUser @ 0x1804E3F20
 * Callers:
 *     SHCreateDataFileForUser @ 0x1804E3B40 (SHCreateDataFileForUser.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x1804E2ED0 (-_AccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?_GetUserPicturePath@@YAJPEAGK@Z @ 0x1804E35FC (-_GetUserPicturePath@@YAJPEAGK@Z.c)
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x1804E37D0 (-_TakeDeletePrivilegeOnFile@@YAJPEBG@Z.c)
 */

__int64 __fastcall SHDeleteDataFileForUser(char *a1)
{
  int UserPicturePath; // ebx
  WCHAR FileName[264]; // [rsp+20h] [rbp-438h] BYREF
  char v4[528]; // [rsp+230h] [rbp-228h] BYREF

  UserPicturePath = -2147024809;
  if ( a1 )
  {
    UserPicturePath = _AccountName2DataFileName(a1, v4);
    if ( UserPicturePath >= 0 )
    {
      UserPicturePath = _GetUserPicturePath(FileName);
      if ( UserPicturePath >= 0 )
      {
        UserPicturePath = StringCchCatW(FileName, 260LL, (char *)L"\\");
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = StringCchCatW(FileName, 260LL, v4);
          if ( UserPicturePath >= 0 )
          {
            UserPicturePath = StringCchCatW(FileName, 260LL, (char *)L".dat");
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
