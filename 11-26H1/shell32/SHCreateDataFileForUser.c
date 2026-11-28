/*
 * XREFs of SHCreateDataFileForUser @ 0x1805359C0
 * Callers:
 *     SHSetPictureIntoDataFileForUser @ 0x180536210 (SHSetPictureIntoDataFileForUser.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x1805348F0 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x180534A88 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 *     SHDeleteDataFileForUser @ 0x180535DBC (SHDeleteDataFileForUser.c)
 */

__int64 __fastcall SHCreateDataFileForUser(unsigned __int16 *a1, __int64 a2, _QWORD *a3)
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
        UserPicturePath = SHAcctAccountName2DataFileName(a1, StringSecurityDescriptor);
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = SHAcctGetUserPicturePath(FileName);
          if ( UserPicturePath >= 0 )
          {
            UserPicturePath = StringCchCatW(FileName, 260LL, L"\\");
            if ( UserPicturePath >= 0 )
            {
              UserPicturePath = StringCchCatW(FileName, 260LL, StringSecurityDescriptor);
              if ( UserPicturePath >= 0 )
              {
                UserPicturePath = StringCchCatW(FileName, 260LL, L".dat");
                if ( UserPicturePath >= 0 )
                {
                  UserPicturePath = SHDeleteDataFileForUser(a1);
                  if ( UserPicturePath >= 0 )
                  {
                    SecurityDescriptor = 0LL;
                    UserPicturePath = StringCchPrintfW(
                                        StringSecurityDescriptor,
                                        0x100uLL,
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
                        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
                        *(_QWORD *)&SecurityAttributes.nLength = 24LL;
                        *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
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
