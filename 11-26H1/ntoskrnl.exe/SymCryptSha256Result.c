/*
 * XREFs of SymCryptSha256Result
 * Callers:
 *     HashpFinalizeHash
 *     SepAppIdentityFromImageHash
 *     SepAppIdentityFromPackageInformation
 *     SymCryptSha256
 * Callees:
 *     __security_check_cookie
 *     SymCryptSha256AppendBlocks
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptSha256Result(__m128i *a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  __m128i *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 result; // rax
  unsigned __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1->m128i_u32[0];
  v11 = 0LL;
  a1[2].m128i_i8[v2] = 0x80;
  v5 = v2 + 1;
  v6 = 63 - v2;
  if ( (unsigned int)(v2 + 1) > 0x38 )
  {
    SymCryptWipe((__int64)a1[2].m128i_i64 + v5, v6);
    SymCryptSha256AppendBlocks(a1 + 6, a1 + 2, 0x40uLL, &v11);
    v5 = 0;
    v6 = 64;
  }
  SymCryptWipe((__int64)a1[2].m128i_i64 + v5, v6);
  a1[5].m128i_i64[1] = _byteswap_uint64(8 * a1[1].m128i_i64[0]);
  SymCryptSha256AppendBlocks(a1 + 6, a1 + 2, 0x40uLL, &v11);
  v7 = a1 + 6;
  v8 = 4LL;
  do
  {
    v9 = v7->m128i_i64[0];
    v7 = (__m128i *)((char *)v7 + 8);
    *a2++ = _byteswap_uint64(__ROL8__(v9, 32));
    --v8;
  }
  while ( v8 );
  result = SymCryptWipe((__int64)a1, 0x80uLL);
  a1[6] = (__m128i)xmmword_140025798;
  a1[7] = (__m128i)xmmword_1400257A8;
  return result;
}
