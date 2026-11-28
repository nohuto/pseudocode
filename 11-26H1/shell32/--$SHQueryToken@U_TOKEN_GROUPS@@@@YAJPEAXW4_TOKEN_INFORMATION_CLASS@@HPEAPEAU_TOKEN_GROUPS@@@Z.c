/*
 * XREFs of ??$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z @ 0x180146D54
 * Callers:
 *     ?SHGetLogonID@@YAJPEAPEAG@Z @ 0x180146CA0 (-SHGetLogonID@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x180146EB4 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

__int64 __fastcall SHQueryToken<_TOKEN_GROUPS>(void *a1, __int64 a2, DWORD a3, _QWORD *a4)
{
  __int64 result; // rax
  HANDLE v6; // r14
  void *v7; // rdi
  signed int v8; // ebx
  signed int LastError; // eax
  void *v10; // rcx
  int v11; // eax
  LPVOID TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a3;
  TokenInformation = a1;
  *a4 = 0LL;
  TokenHandle = 0LL;
  result = SHOpenEffectiveToken(8u, 0, &TokenHandle);
  if ( (int)result < 0 )
    return result;
  v6 = TokenHandle;
  TokenInformationLength = 2048;
  TokenInformation = LocalAlloc(0x40u, 0x800uLL);
  v7 = TokenInformation;
  if ( !TokenInformation )
  {
    v8 = -2147024882;
    goto LABEL_14;
  }
  v8 = 0;
  if ( GetTokenInformation(v6, TokenGroups, TokenInformation, TokenInformationLength, &TokenInformationLength) )
    goto LABEL_12;
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError != 122 )
    goto LABEL_8;
  LocalFree(v7);
  v11 = CTLocalAllocPolicy::Alloc(v10, 64, TokenInformationLength, &TokenInformation);
  v7 = TokenInformation;
  v8 = v11;
  if ( v11 >= 0 )
  {
    if ( GetTokenInformation(v6, TokenGroups, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      goto LABEL_12;
    LastError = GetLastError();
    v8 = LastError;
LABEL_8:
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    if ( v8 < 0 )
      goto LABEL_11;
LABEL_12:
    *a4 = v7;
    goto LABEL_14;
  }
LABEL_11:
  LocalFree(v7);
LABEL_14:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return (unsigned int)v8;
}
