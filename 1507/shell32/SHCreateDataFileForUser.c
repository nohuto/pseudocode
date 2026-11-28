/*
 * XREFs of SHCreateDataFileForUser @ 0x1804E3B40
 * Callers:
 *     SHSetPictureIntoDataFileForUser @ 0x1804E453C (SHSetPictureIntoDataFileForUser.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x1804E2ED0 (-_AccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?_GetUserPicturePath@@YAJPEAGK@Z @ 0x1804E35FC (-_GetUserPicturePath@@YAJPEAGK@Z.c)
 *     SHDeleteDataFileForUser @ 0x1804E3F20 (SHDeleteDataFileForUser.c)
 */

__int64 __fastcall SHCreateDataFileForUser(char *a1, __int64 a2, _QWORD *a3)
{
  int UserPicturePath; // ebx
  HANDLE v7; // rax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR FileName[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+270h] [rbp+170h] BYREF

  UserPicturePath = -2147024809;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( a1 )
      {
        *a3 = 0LL;
        UserPicturePath = _AccountName2DataFileName(a1, (char *)StringSecurityDescriptor);
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = _GetUserPicturePath(FileName);
          if ( UserPicturePath >= 0 )
          {
            UserPicturePath = StringCchCatW(FileName, 260LL, (char *)L"\\");
            if ( UserPicturePath >= 0 )
            {
              UserPicturePath = StringCchCatW(FileName, 260LL, (char *)StringSecurityDescriptor);
              if ( UserPicturePath >= 0 )
              {
                UserPicturePath = StringCchCatW(FileName, 260LL, (char *)L".dat");
                if ( UserPicturePath >= 0 )
                {
                  UserPicturePath = SHDeleteDataFileForUser(a1);
                  if ( UserPicturePath >= 0 )
                  {
                    SecurityDescriptor = 0LL;
                    UserPicturePath = StringCchPrintfW(
                                        StringSecurityDescriptor,
                                        256LL,
                                        L"D:(A;;FA;;;SY)(A;;FA;;;BA)(A;;FRFWSD;;;%s)",
                                        a2);
                    if ( UserPicturePath >= 0 )
                    {
                      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                              StringSecurityDescriptor,
                              1u,
                              &SecurityDescriptor,
                              0LL) )
                        UserPicturePath = ResultFromKnownLastError();
                      if ( UserPicturePath >= 0 )
                      {
                        *(&SecurityAttributes.bInheritHandle + 1) = 0;
                        SecurityAttributes.bInheritHandle = 0;
                        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
                        SecurityAttributes.nLength = 24;
                        v7 = CreateFileW(FileName, 2u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
                        if ( v7 == (HANDLE)-1LL )
                          UserPicturePath = ResultFromKnownLastError();
                        else
                          *a3 = v7;
                        LocalFree(SecurityDescriptor);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)UserPicturePath;
}
