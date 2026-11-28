/*
 * XREFs of ?getSidStringFromToken@?A0x539c20e3@@YAPEAGPEAX@Z @ 0x1805036C4
 * Callers:
 *     ?isAssignedAccessUser@?A0x539c20e3@@YA_NPEAX@Z @ 0x1800543DC (-isAssignedAccessUser@-A0x539c20e3@@YA_NPEAX@Z.c)
 * Callees:
 *     ??1?$CHeapPtr@U_TOKEN_USER@@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x180503460 (--1-$CHeapPtr@U_TOKEN_USER@@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ.c)
 */

unsigned __int16 *__fastcall `anonymous namespace'::getSidStringFromToken(HANDLE TokenHandle, void *a2)
{
  LPWSTR v2; // rdi
  DWORD v3; // r9d
  PSID *v4; // rbx
  HANDLE v5; // rbp
  DWORD v6; // esi
  PSID *v7; // r8
  PSID *v8; // rax
  DWORD ReturnLength; // [rsp+58h] [rbp+10h] BYREF
  PSID *v11; // [rsp+60h] [rbp+18h] BYREF
  LPWSTR StringSid; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0LL;
  v3 = 0;
  v4 = 0LL;
  v5 = TokenHandle;
  v11 = 0LL;
  v6 = 0;
  v7 = 0LL;
  while ( !GetTokenInformation(TokenHandle, TokenUser, v7, v3, &ReturnLength) )
  {
    if ( v6 >= ReturnLength )
      goto LABEL_10;
    v6 = 16;
    if ( ReturnLength + 1 > 0x10 )
      v6 = ReturnLength + 1;
    v8 = (PSID *)realloc(v4, v6);
    v4 = v8;
    if ( !v8 )
      goto LABEL_10;
    v11 = v8;
    v3 = v6;
    v7 = v8;
    TokenHandle = v5;
  }
  if ( ConvertSidToStringSidW(*v4, &StringSid) )
    v2 = StringSid;
LABEL_10:
  ATL::CHeapPtr<_TOKEN_USER,ATL::CCRTAllocator>::~CHeapPtr<_TOKEN_USER,ATL::CCRTAllocator>((void **)&v11);
  return (unsigned __int16 *)v2;
}
