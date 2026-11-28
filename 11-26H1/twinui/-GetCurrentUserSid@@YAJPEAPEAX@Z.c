/*
 * XREFs of ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x180012448
 * Callers:
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800122FC (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18001F0BC (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall GetCurrentUserSid(void **a1)
{
  HANDLE CurrentThread; // rax
  void *v3; // rsi
  int Error; // ebx
  void *v5; // rcx
  DWORD LengthSid; // ebp
  HLOCAL v7; // rax
  void *v8; // rdi
  HANDLE CurrentProcess; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-98h] BYREF
  DWORD ReturnLength; // [rsp+38h] [rbp-90h] BYREF
  void *TokenInformation; // [rsp+40h] [rbp-88h] BYREF

  *a1 = 0LL;
  TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
    goto LABEL_2;
  Error = ResultFromKnownLastError();
  if ( Error == -2147023888 )
  {
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
      goto LABEL_2;
    Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
    return (unsigned int)Error;
LABEL_2:
  ReturnLength = 88;
  if ( !GetTokenInformation(TokenHandle, TokenUser, &TokenInformation, 0x58u, &ReturnLength) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_8;
  }
  v3 = TokenInformation;
  Error = -2147024809;
  v5 = TokenInformation;
  *a1 = 0LL;
  if ( !IsValidSid(v5) )
    goto LABEL_8;
  LengthSid = GetLengthSid(v3);
  Error = -2147024882;
  v7 = LocalAlloc(0x40u, LengthSid);
  v8 = v7;
  if ( !v7 )
    goto LABEL_8;
  if ( CopySid(LengthSid, v7, v3) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      LocalFree(v8);
      goto LABEL_8;
    }
  }
  *a1 = v8;
LABEL_8:
  CloseHandle(TokenHandle);
  return (unsigned int)Error;
}
