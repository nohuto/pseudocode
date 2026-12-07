/*
 * XREFs of SHDeleteDataFileForUser
 * Callers:
 *     SHCreateDataFileForUser
 * Callees:
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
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
              {
                return (unsigned int)ResultFromKnownLastError();
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)UserPicturePath;
}
