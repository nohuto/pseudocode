/*
 * XREFs of ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1800E60C0
 * Callers:
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800E5FB4 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18051A634 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x1800E61AC (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     GetCurrentProcess_0 @ 0x18013B48E (GetCurrentProcess_0.c)
 *     CloseHandle_0 @ 0x18013B4A6 (CloseHandle_0.c)
 *     GetCurrentThread_0 @ 0x18013C0AE (GetCurrentThread_0.c)
 */

__int64 __fastcall GetCurrentUserSid(void **a1)
{
  HANDLE CurrentThread_0; // rax
  signed int Error; // ebx
  HANDLE CurrentProcess_0; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-88h] BYREF
  DWORD ReturnLength; // [rsp+38h] [rbp-80h] BYREF
  PSID TokenInformation[12]; // [rsp+40h] [rbp-78h] BYREF

  *a1 = 0LL;
  CurrentThread_0 = GetCurrentThread_0();
  if ( OpenThreadToken(CurrentThread_0, 8u, 1, &TokenHandle) )
    goto LABEL_4;
  Error = ResultFromKnownLastError();
  if ( Error != -2147023888 )
  {
LABEL_9:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_4;
  }
  CurrentProcess_0 = GetCurrentProcess_0();
  if ( !OpenProcessToken(CurrentProcess_0, 8u, &TokenHandle) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_9;
  }
LABEL_4:
  ReturnLength = 88;
  if ( GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x58u, &ReturnLength)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = AllocAndCopySid(TokenInformation[0], a1);
  }
  CloseHandle_0(TokenHandle);
  return (unsigned int)Error;
}
