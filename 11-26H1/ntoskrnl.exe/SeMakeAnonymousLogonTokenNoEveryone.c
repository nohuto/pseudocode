/*
 * XREFs of SeMakeAnonymousLogonTokenNoEveryone
 * Callers:
 *     SepInitializationPhase1
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAddAccessAllowedAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlpTimeFieldsToTime
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     SepCreateToken
 *     SeSetMandatoryPolicyToken
 */

__int64 SeMakeAnonymousLogonTokenNoEveryone()
{
  PSID v0; // rbx
  int v1; // r15d
  int v2; // r14d
  int v3; // edi
  ACL *Pool2; // rax
  ACL *v5; // rsi
  PVOID v7; // rax
  void *v8; // r14
  PSID v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // [rsp+20h] [rbp-100h]
  int v13; // [rsp+28h] [rbp-F8h]
  int v14; // [rsp+A0h] [rbp-80h] BYREF
  int v15[2]; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v16; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v17[2]; // [rsp+B8h] [rbp-68h] BYREF
  int v18[4]; // [rsp+C8h] [rbp-58h] BYREF
  __m256i v19; // [rsp+D8h] [rbp-48h] BYREF
  __m128i si128; // [rsp+F8h] [rbp-28h] BYREF
  _SID_AND_ATTRIBUTES v21; // [rsp+110h] [rbp-10h] BYREF

  *(_QWORD *)v15 = 0LL;
  memset(&v19, 0, 28);
  v16 = 0LL;
  *(_OWORD *)v17 = 0LL;
  v14 = 1;
  *(_OWORD *)v18 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  RtlpTimeFieldsToTime(si128.m128i_i16, &v16);
  v0 = SeAnonymousLogonSid;
  v21.Sid = SeUntrustedMandatorySid;
  v17[0] = (__int64)SeAnonymousLogonSid;
  LODWORD(v17[1]) = 0;
  v21.Attributes = 96;
  v1 = *((unsigned __int8 *)SeUntrustedMandatorySid + 1);
  v2 = *((unsigned __int8 *)SeAnonymousLogonSid + 1);
  v3 = *((unsigned __int8 *)SeWorldSid + 1);
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, 0xC8uLL, 'cAeS');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  RtlCreateAcl(Pool2, 4 * (v2 + v3) + 48, 2u);
  RtlAddAccessAllowedAce(v5, 2u, 0xF01FFu, SeWorldSid);
  RtlAddAccessAllowedAce(v5, 2u, 0xF01FFu, SeAnonymousLogonSid);
  v7 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'dSeS');
  v8 = v7;
  if ( !v7 )
  {
    ExFreePoolWithTag(v5, 0);
    return 0LL;
  }
  RtlCreateSecurityDescriptor(v7, 1u);
  RtlSetDaclSecurityDescriptor(v8, 1u, v5, 0);
  v9 = SeWorldSid;
  RtlSetOwnerSecurityDescriptor(v8, SeWorldSid, 0);
  RtlSetGroupSecurityDescriptor(v8, v9, 0);
  v18[0] = 48;
  *(_QWORD *)&v18[2] = 0LL;
  v19.m256i_i32[2] = 0;
  v19.m256i_i64[0] = 0LL;
  *(_OWORD *)&v19.m256i_u64[2] = (unsigned __int64)v8;
  SepCreateToken(
    (HANDLE *)v15,
    v10,
    v11,
    v18,
    v12,
    v13,
    (__int64)&SeAnonymousAuthenticationId,
    &v16,
    (_SID_AND_ATTRIBUTES *)v17,
    1u,
    &v21,
    ((4 * v1 + 11) & 0xFFFFFFFC) + 16,
    0,
    0LL,
    0LL,
    v0,
    v5);
  SeSetMandatoryPolicyToken(*(__int64 *)v15, &v14);
  ExFreePoolWithTag(v5, 0);
  ExFreePoolWithTag(v8, 0);
  return *(_QWORD *)v15;
}
