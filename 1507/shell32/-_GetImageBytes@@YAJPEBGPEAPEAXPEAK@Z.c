/*
 * XREFs of ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z @ 0x1804E32B4
 * Callers:
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x1804E30FC (-_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x1804E31D8 (-_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall _GetImageBytes(const unsigned __int16 *a1, void **a2, unsigned int *a3)
{
  HANDLE FileW; // rax
  void *v6; // rsi
  DWORD FileSize; // eax
  void *v8; // rcx
  bool v9; // zf
  int Error; // ebx
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-18h] BYREF
  DWORD FileSizeHigh; // [rsp+78h] [rbp+20h] BYREF

  FileW = CreateFileW(a1, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
  v6 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    FileSizeHigh = 0;
    FileSize = GetFileSize(FileW, &FileSizeHigh);
    v9 = FileSizeHigh == 0;
    *a3 = FileSize;
    if ( !v9 || FileSize == -1 )
    {
      Error = -2147023890;
    }
    else
    {
      Error = CTLocalAllocPolicy::Alloc(v8, 64, FileSize, a2);
      if ( Error >= 0 )
      {
        if ( ReadFile(v6, *a2, *a3, &NumberOfBytesRead, 0LL) )
        {
          if ( NumberOfBytesRead != *a3 )
          {
            LocalFree(*a2);
            *a2 = 0LL;
            Error = -2147467259;
          }
        }
        else
        {
          LocalFree(*a2);
          *a2 = 0LL;
          Error = ResultFromKnownLastError();
        }
      }
    }
    CloseHandle(v6);
  }
  return (unsigned int)Error;
}
