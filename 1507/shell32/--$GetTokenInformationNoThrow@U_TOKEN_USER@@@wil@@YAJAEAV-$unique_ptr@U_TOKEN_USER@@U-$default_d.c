/*
 * XREFs of ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1805BC000
 * Callers:
 *     sub_1805BC3C8 @ 0x1805BC3C8 (sub_1805BC3C8.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18031B494 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::GetTokenInformationNoThrow<_TOKEN_USER>(void **a1, __int64 a2)
{
  unsigned int LastErrorPreRelease; // esi
  HANDLE CurrentThread; // rax
  signed int LastError; // eax
  unsigned int v6; // ebx
  HANDLE CurrentProcess; // rax
  signed int v8; // eax
  const char *v10; // r9
  void *v11; // rbx
  const char *v12; // r9
  void *v13; // rbp
  void *v14; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 TokenInformationLength; // [rsp+68h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp+18h] BYREF
  char v18; // [rsp+78h] [rbp+20h] BYREF

  TokenInformationLength = a2;
  LastErrorPreRelease = 0;
  TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 0, &TokenHandle) )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 == -2147023888 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
        goto LABEL_10;
      v8 = GetLastError();
      v6 = v8;
      if ( v8 > 0 )
        v6 = (unsigned __int16)v8 | 0x80070000;
    }
    if ( (v6 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x46,
        (__int64)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
        (const char *)v6);
      return v6;
    }
  }
LABEL_10:
  LODWORD(TokenInformationLength) = 0;
  if ( !GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, (PDWORD)&TokenInformationLength) && GetLastError() == 122 )
  {
    v11 = DirectUI::HAllocAndZero((DirectUI *)(unsigned int)TokenInformationLength);
    if ( v11 )
    {
      if ( GetTokenInformation(TokenHandle, TokenUser, v11, TokenInformationLength, (PDWORD)&TokenInformationLength) )
      {
        v13 = v11;
        v11 = 0LL;
        v14 = v13;
        if ( a1 != (void **)&v18 )
        {
          v14 = 0LL;
          if ( v13 == *a1 )
            goto LABEL_23;
          if ( *a1 )
            CZeroInitNew::operator delete(*a1);
          *a1 = v13;
        }
        if ( v14 )
          CZeroInitNew::operator delete(v14);
        goto LABEL_23;
      }
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x4F,
                              (__int64)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
                              v12);
    }
    else
    {
      LastErrorPreRelease = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4E,
        (__int64)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
        (const char *)0x8007000ELL);
    }
LABEL_23:
    CZeroInitNew::operator delete(v11);
    return LastErrorPreRelease;
  }
  return wil::details::in1diag3::Return_GetLastErrorPreRelease(
           retaddr,
           (void *)0x4B,
           (__int64)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
           v10);
}
