/*
 * XREFs of WfpAleAuthorizePromiscuousMode @ 0x1400EB944
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1400EBA88 (WfpAlepAuthorizePromiscuousMode.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizePromiscuousMode(__int64 a1, int a2)
{
  void *v3; // r12
  char v4; // si
  bool v6; // zf
  unsigned __int16 v7; // r15
  __int64 v8; // rax
  _QWORD *v9; // rdi
  int v10; // ebx
  int v11; // eax
  _BYTE v13[8]; // [rsp+40h] [rbp-68h] BYREF
  PVOID P; // [rsp+48h] [rbp-60h] BYREF
  _OWORD v15[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16; // [rsp+70h] [rbp-38h]

  P = 0LL;
  v3 = &unk_1401E6220;
  v4 = 0;
  v6 = *(_WORD *)(a1 + 60) == 2;
  v13[0] = 0;
  v7 = 36;
  if ( !v6 )
  {
    v7 = 38;
    v3 = &unk_1401E6244;
  }
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  v8 = WfpPoolAllocNonPaged(344LL, 0x70707746u, (__int64 *)&P);
  v9 = P;
  v10 = v8;
  if ( !v8 )
  {
    *((_DWORD *)P + 3) = 6;
    v9[2] = a1;
    v9[5] = 0LL;
    v9[4] = 0LL;
    v9[3] = WfpAlepAuthorizeCompletionCommon;
    *((_DWORD *)v9 + 54) = a2;
    v11 = WfpAlepAuthorizePromiscuousMode(a1, v7, (_DWORD)v3, a2, (__int64)v9, (__int64)v13, (__int64)v15);
    v4 = v13[0];
    v10 = v11;
  }
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  if ( v10 >= 0 && v4 )
    return 259;
  return (unsigned int)v10;
}
