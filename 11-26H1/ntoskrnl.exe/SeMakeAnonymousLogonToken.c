/*
 * XREFs of SeMakeAnonymousLogonToken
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

__int64 SeMakeAnonymousLogonToken()
{
  PSID v0; // rbx
  int v1; // edi
  int v2; // r12d
  int v3; // r14d
  ACL *Pool2; // rax
  ACL *v5; // rsi
  int v7; // r15d
  PVOID v8; // rax
  void *v9; // r14
  PSID v10; // rdi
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
  PSID v22; // [rsp+120h] [rbp+0h]
  int v23; // [rsp+128h] [rbp+8h]

  *(_QWORD *)v15 = 0LL;
  memset(&v19, 0, 28);
  v16 = 0LL;
  *(_OWORD *)v17 = 0LL;
  v14 = 1;
  *(_OWORD *)v18 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  RtlpTimeFieldsToTime(si128.m128i_i16, &v16);
  v0 = SeAnonymousLogonSid;
  v21.Sid = SeWorldSid;
  v17[0] = (__int64)SeAnonymousLogonSid;
  LODWORD(v17[1]) = 0;
  v22 = SeLowMandatorySid;
  v21.Attributes = 7;
  v23 = 96;
  v1 = *((unsigned __int8 *)SeWorldSid + 1);
  v2 = *((unsigned __int8 *)SeLowMandatorySid + 1);
  v3 = *((unsigned __int8 *)SeAnonymousLogonSid + 1);
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, 0xC8uLL, 'cAeS');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  v7 = v1;
  RtlCreateAcl(Pool2, 4 * (v1 + v3) + 48, 2u);
  RtlAddAccessAllowedAce(v5, 2u, 0xF01FFu, SeWorldSid);
  RtlAddAccessAllowedAce(v5, 2u, 0xF01FFu, SeAnonymousLogonSid);
  v8 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'dSeS');
  v9 = v8;
  if ( !v8 )
  {
    ExFreePoolWithTag(v5, 0);
    return 0LL;
  }
  RtlCreateSecurityDescriptor(v8, 1u);
  RtlSetDaclSecurityDescriptor(v9, 1u, v5, 0);
  v10 = SeWorldSid;
  RtlSetOwnerSecurityDescriptor(v9, SeWorldSid, 0);
  RtlSetGroupSecurityDescriptor(v9, v10, 0);
  v18[0] = 48;
  *(_QWORD *)&v18[2] = 0LL;
  v19.m256i_i32[2] = 0;
  v19.m256i_i64[0] = 0LL;
  *(_OWORD *)&v19.m256i_u64[2] = (unsigned __int64)v9;
  SepCreateToken(
    (HANDLE *)v15,
    ((4 * v7 + 11) & 0xFFFFFFFC) + ((4 * v2 + 11) & 0xFFFFFFFC) + 16,
    v11,
    v18,
    v12,
    v13,
    (__int64)&SeAnonymousAuthenticationId,
    &v16,
    (_SID_AND_ATTRIBUTES *)v17,
    2u,
    &v21,
    ((4 * v7 + 11) & 0xFFFFFFFC) + ((4 * v2 + 11) & 0xFFFFFFFC) + 16,
    0,
    0LL,
    0LL,
    v0,
    v5);
  SeSetMandatoryPolicyToken(*(__int64 *)v15, &v14);
  ExFreePoolWithTag(v5, 0);
  ExFreePoolWithTag(v9, 0);
  return *(_QWORD *)v15;
}
