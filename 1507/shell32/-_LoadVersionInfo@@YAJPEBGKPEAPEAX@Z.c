/*
 * XREFs of ?_LoadVersionInfo@@YAJPEBGKPEAPEAX@Z @ 0x1800B087C
 * Callers:
 *     ?Initialize@CVersionPropertyStore@@UEAAJPEBGK@Z @ 0x1800B0750 (-Initialize@CVersionPropertyStore@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _LoadVersionInfo(LPCWSTR lpwstrFilename, DWORD dwFlags, void **a3)
{
  DWORD FileVersionInfoSize; // eax
  void *v7; // rcx
  SIZE_T v8; // rsi
  int Error; // ebx
  DWORD dwHandle; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  FileVersionInfoSize = GetFileVersionInfoSizeExW(dwFlags, lpwstrFilename, &dwHandle);
  v8 = FileVersionInfoSize;
  if ( FileVersionInfoSize || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = CTLocalAllocPolicy::Alloc(v7, 64, v8, a3);
    if ( Error >= 0 )
    {
      if ( GetFileVersionInfoExW(dwFlags, lpwstrFilename, dwHandle, v8, *a3) )
      {
        return 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          LocalFree(*a3);
          *a3 = 0LL;
        }
      }
    }
  }
  return (unsigned int)Error;
}
