/*
 * XREFs of ?SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z @ 0x180534B7C
 * Callers:
 *     SHGetUserPictureBytes @ 0x180535EE8 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x1805348F0 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x180534A88 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

__int64 __fastcall SHGetPictureFromDataFileForUser(unsigned __int16 *a1, unsigned __int8 **a2, unsigned int *a3)
{
  int UserPicturePath; // ebx
  HANDLE FileW; // rax
  void *v7; // r14
  DWORD FileSize; // eax
  DWORD v9; // edi
  void *v10; // rcx
  unsigned __int8 *v11; // rsi
  DWORD FileSizeHigh; // [rsp+40h] [rbp-C0h] BYREF
  DWORD NumberOfBytesRead; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v17[264]; // [rsp+260h] [rbp+160h] BYREF

  UserPicturePath = SHAcctAccountName2DataFileName(a1, v17);
  if ( UserPicturePath >= 0 )
  {
    UserPicturePath = SHAcctGetUserPicturePath(FileName);
    if ( UserPicturePath >= 0 )
    {
      UserPicturePath = StringCchCatW(FileName, 260LL, L"\\");
      if ( UserPicturePath >= 0 )
      {
        UserPicturePath = StringCchCatW(FileName, 260LL, v17);
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = StringCchCatW(FileName, 260LL, L".dat");
          if ( UserPicturePath >= 0 )
          {
            FileW = CreateFileW(FileName, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
            v7 = FileW;
            if ( FileW == (HANDLE)-1LL )
            {
              return (unsigned int)ResultFromLastError();
            }
            else
            {
              FileSizeHigh = 0;
              FileSize = GetFileSize(FileW, &FileSizeHigh);
              v9 = FileSize;
              if ( FileSizeHigh || (v10 = (void *)(FileSize - 1), (unsigned int)v10 > 0xFFFFFFFD) )
              {
                UserPicturePath = -2147023890;
              }
              else
              {
                lpBuffer = 0LL;
                UserPicturePath = CTLocalAllocPolicy::Alloc(v10, 64, FileSize, &lpBuffer);
                if ( UserPicturePath >= 0 )
                {
                  v11 = (unsigned __int8 *)lpBuffer;
                  NumberOfBytesRead = 0;
                  if ( ReadFile(v7, lpBuffer, v9, &NumberOfBytesRead, 0LL) )
                  {
                    if ( NumberOfBytesRead == v9 )
                    {
                      *a2 = v11;
                      v11 = 0LL;
                      *a3 = v9;
                    }
                    else
                    {
                      UserPicturePath = -2147467259;
                    }
                  }
                  else
                  {
                    UserPicturePath = ResultFromLastError();
                  }
                  LocalFree(v11);
                }
              }
              CloseHandle(v7);
            }
          }
        }
      }
    }
  }
  return (unsigned int)UserPicturePath;
}
