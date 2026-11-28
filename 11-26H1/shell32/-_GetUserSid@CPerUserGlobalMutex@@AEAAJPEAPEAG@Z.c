/*
 * XREFs of ?_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z @ 0x1800EC1A4
 * Callers:
 *     ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z @ 0x1800EBFBC (-Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CPerUserGlobalMutex::_GetUserSid(CPerUserGlobalMutex *this, unsigned __int16 **a2)
{
  HANDLE CurrentThread; // rax
  signed int Error; // ebx
  PSID *v6; // rdi
  HANDLE CurrentProcess; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-28h] BYREF
  DWORD TokenInformationLength; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
    goto LABEL_2;
  Error = ResultFromKnownLastError();
  if ( Error == -2147023888 )
  {
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    {
LABEL_2:
      Error = 0;
      goto LABEL_3;
    }
    Error = ResultFromKnownLastError();
  }
LABEL_3:
  if ( Error >= 0 )
  {
    TokenInformationLength = 0;
    if ( GetTokenInformation(TokenHandle, TokenOwner, 0LL, 0, &TokenInformationLength) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error == -2147024774 )
      {
        v6 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
        if ( v6 )
        {
          if ( GetTokenInformation(TokenHandle, TokenOwner, v6, TokenInformationLength, &TokenInformationLength)
            || (Error = ResultFromKnownLastError(), Error >= 0) )
          {
            if ( ConvertSidToStringSidW(*v6, a2) )
              Error = 0;
            else
              Error = ResultFromKnownLastError();
          }
          LocalFree(v6);
        }
        else
        {
          Error = -2147024882;
        }
      }
    }
    CloseHandle(TokenHandle);
  }
  return (unsigned int)Error;
}
