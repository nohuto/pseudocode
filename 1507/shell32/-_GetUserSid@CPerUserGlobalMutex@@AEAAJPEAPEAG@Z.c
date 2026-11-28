/*
 * XREFs of ?_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z @ 0x1800C01A8
 * Callers:
 *     ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z @ 0x1800C0320 (-Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPerUserGlobalMutex::_GetUserSid(CPerUserGlobalMutex *this, unsigned __int16 **a2)
{
  HANDLE CurrentThread; // rax
  void *v4; // rcx
  int Error; // ebx
  PSID *v6; // rdi
  HANDLE CurrentProcess; // rax
  LPVOID TokenInformation; // [rsp+30h] [rbp-28h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-20h] BYREF
  DWORD TokenInformationLength; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
    goto LABEL_2;
  Error = ResultFromKnownLastError();
  if ( Error != -2147023888 )
  {
LABEL_14:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_2;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_14;
  }
LABEL_2:
  if ( GetTokenInformation(TokenHandle, TokenOwner, 0LL, 0, &TokenInformationLength) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 )
    {
      Error = CTLocalAllocPolicy::Alloc(v4, 64, TokenInformationLength, &TokenInformation);
      if ( Error >= 0 )
      {
        v6 = (PSID *)TokenInformation;
        if ( GetTokenInformation(
               TokenHandle,
               TokenOwner,
               TokenInformation,
               TokenInformationLength,
               &TokenInformationLength)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( ConvertSidToStringSidW(*v6, a2) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
        LocalFree(v6);
      }
    }
  }
  CloseHandle(TokenHandle);
  return (unsigned int)Error;
}
