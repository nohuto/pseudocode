/*
 * XREFs of ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x180145B40
 * Callers:
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x180145A4C (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     SHGetUserSid @ 0x180145AC0 (SHGetUserSid.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x18057A330 (SHGetUserSidStringFallbackForImpersonation.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 */

int __fastcall SHQueryToken<_TOKEN_USER>(__int64 a1, DWORD a2, int a3, _QWORD *a4)
{
  HANDLE CurrentThread; // rax
  HANDLE v7; // rsi
  void *v8; // rdi
  signed int v9; // ebx
  int result; // eax
  HANDLE CurrentProcess; // rax
  bool v12; // sf
  HANDLE v13; // rax
  bool v14; // sf
  signed int LastError; // eax
  void *v16; // rcx
  int v17; // eax
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+68h] [rbp+38h] BYREF
  LPVOID TokenInformation; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a2;
  *a4 = 0LL;
  TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 0, &TokenHandle) )
    goto LABEL_2;
  result = ResultFromKnownLastError();
  if ( result >= 0 )
    goto LABEL_2;
  if ( a3 && result == -2147024891 )
  {
    v13 = GetCurrentThread();
    if ( OpenThreadToken(v13, 8u, 1, &TokenHandle) )
      goto LABEL_2;
    result = GetLastError();
    v14 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v14 = result < 0;
    }
    if ( !v14 )
      result = -2147467259;
  }
  if ( result != -2147023888 )
  {
    if ( result < 0 )
      return result;
LABEL_2:
    v7 = TokenHandle;
    TokenInformationLength = 2048;
    TokenInformation = LocalAlloc(0x40u, 0x800uLL);
    v8 = TokenInformation;
    if ( !TokenInformation )
    {
      v9 = -2147024882;
      goto LABEL_5;
    }
    v9 = 0;
    if ( GetTokenInformation(v7, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
    {
LABEL_4:
      *a4 = v8;
LABEL_5:
      if ( TokenHandle )
        CloseHandle(TokenHandle);
      return v9;
    }
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v8);
      v17 = CTLocalAllocPolicy::Alloc(v16, 64, TokenInformationLength, &TokenInformation);
      v8 = TokenInformation;
      v9 = v17;
      if ( v17 < 0 )
        goto LABEL_27;
      if ( GetTokenInformation(v7, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
        goto LABEL_4;
      LastError = GetLastError();
      v9 = LastError;
    }
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    if ( v9 >= 0 )
      goto LABEL_4;
LABEL_27:
    LocalFree(v8);
    goto LABEL_5;
  }
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    goto LABEL_2;
  result = GetLastError();
  v12 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v12 = result < 0;
  }
  if ( !v12 )
    return -2147467259;
  return result;
}
