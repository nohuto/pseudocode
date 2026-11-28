/*
 * XREFs of SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x180172444
 * Callers:
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x18017184C (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011AA20 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180170104 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall SystemSettings::WorkplaceHandlers::GetUserSidFromToken(HANDLE TokenHandle, _QWORD *a2)
{
  PSID *v4; // rsi
  PSID v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rdx
  DWORD LengthSid; // edi
  HLOCAL v9; // rax
  signed int LastError; // eax
  PSID v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  DWORD TokenInformationLength; // [rsp+70h] [rbp+30h] BYREF
  PSID pDestinationSid; // [rsp+78h] [rbp+38h] BYREF

  TokenInformationLength = 0;
  v4 = 0LL;
  v5 = 0LL;
  pDestinationSid = 0LL;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    v6 = -2147418113;
    v7 = 114LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v6);
    goto LABEL_15;
  }
  if ( GetLastError() != 122 )
    goto LABEL_12;
  v4 = (PSID *)LocalAlloc(0, TokenInformationLength);
  CTContainer_PolicyLocalMem::DestroyMem(0LL);
  if ( !v4 )
  {
    v7 = 122LL;
LABEL_9:
    v6 = -2147024882;
    goto LABEL_10;
  }
  if ( !GetTokenInformation(TokenHandle, TokenUser, v4, TokenInformationLength, &TokenInformationLength) )
    goto LABEL_12;
  LengthSid = GetLengthSid(*v4);
  v9 = LocalAlloc(0, LengthSid);
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &pDestinationSid,
    v9);
  v5 = pDestinationSid;
  if ( !pDestinationSid )
  {
    v7 = 131LL;
    goto LABEL_9;
  }
  if ( CopySid(LengthSid, pDestinationSid, *v4) )
  {
    v11 = v5;
    v5 = 0LL;
    pDestinationSid = 0LL;
    *a2 = v11;
    v6 = 0;
  }
  else
  {
LABEL_12:
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
  }
LABEL_15:
  if ( v5 )
    LocalFree(v5);
  CTContainer_PolicyLocalMem::DestroyMem(v4);
  return v6;
}
