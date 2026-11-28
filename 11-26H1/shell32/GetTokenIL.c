/*
 * XREFs of GetTokenIL @ 0x1800D4998
 * Callers:
 *     ?IsProcessLowIL@@YAJPEAX@Z @ 0x1800D4914 (-IsProcessLowIL@@YAJPEAX@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 */

__int64 __fastcall GetTokenIL(HANDLE TokenHandle, DWORD *a2)
{
  HANDLE v3; // rsi
  PSID *v4; // r14
  PSID *v5; // rdi
  signed int v6; // ebx
  HANDLE CurrentThread; // rax
  signed int Error; // eax
  HANDLE CurrentProcess; // rax
  signed int v11; // eax
  signed int LastError; // eax
  void *v13; // rcx
  int v14; // eax
  DWORD TokenInformationLength; // [rsp+60h] [rbp+30h] BYREF
  HANDLE TokenHandlea; // [rsp+68h] [rbp+38h] BYREF
  LPVOID TokenInformation; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0;
  TokenHandlea = 0LL;
  v3 = TokenHandle;
  if ( TokenHandle )
  {
LABEL_2:
    v4 = 0LL;
    TokenInformationLength = 2048;
    TokenInformation = LocalAlloc(0x40u, 0x800uLL);
    v5 = (PSID *)TokenInformation;
    if ( !TokenInformation )
    {
      v6 = -2147024882;
      goto LABEL_5;
    }
    v6 = 0;
    if ( GetTokenInformation(v3, TokenIntegrityLevel, TokenInformation, TokenInformationLength, &TokenInformationLength) )
    {
LABEL_4:
      v4 = v5;
LABEL_5:
      if ( TokenHandlea )
        CloseHandle(TokenHandlea);
      if ( v6 >= 0 )
      {
        *a2 = *GetSidSubAuthority(*v4, 0);
        LocalFree(v4);
      }
      return (unsigned int)v6;
    }
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v5);
      v14 = CTLocalAllocPolicy::Alloc(v13, 64, TokenInformationLength, &TokenInformation);
      v5 = (PSID *)TokenInformation;
      v6 = v14;
      if ( v14 < 0 )
        goto LABEL_22;
      if ( GetTokenInformation(
             v3,
             TokenIntegrityLevel,
             TokenInformation,
             TokenInformationLength,
             &TokenInformationLength) )
      {
        goto LABEL_4;
      }
      LastError = GetLastError();
      v6 = LastError;
    }
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 >= 0 )
      goto LABEL_4;
LABEL_22:
    LocalFree(v5);
    goto LABEL_5;
  }
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 0, &TokenHandlea) )
    goto LABEL_12;
  Error = ResultFromKnownLastError();
  v6 = Error;
  if ( Error >= 0 )
    goto LABEL_12;
  if ( Error != -2147023888 )
    return (unsigned int)v6;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandlea) )
  {
LABEL_12:
    v3 = TokenHandlea;
    goto LABEL_2;
  }
  v11 = GetLastError();
  v6 = v11;
  if ( v11 > 0 )
    v6 = (unsigned __int16)v11 | 0x80070000;
  if ( v6 >= 0 )
    return (unsigned int)-2147467259;
  return (unsigned int)v6;
}
