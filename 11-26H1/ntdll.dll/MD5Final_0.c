/*
 * XREFs of MD5Final_0
 * Callers:
 *     RtlpMD5Final
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     ScRsa32Compat_Md5Import
 *     SymCryptHashCommonPaddingMd4Style
 *     SymCryptWipeAsm
 */

unsigned __int64 __fastcall MD5Final_0(__int64 a1)
{
  __int64 v2; // rbx
  __m128i v3; // xmm6
  unsigned __int64 v4; // rax
  unsigned __int64 result; // rax
  unsigned int v6[4]; // [rsp+38h] [rbp-59h] BYREF
  __int64 v7; // [rsp+48h] [rbp-49h]
  __m128i v8; // [rsp+98h] [rbp+7h]

  v6[1] = 0;
  memset_thunk_772440563353939046(v6, 0, 0x6CuLL);
  ScRsa32Compat_Md5Import(a1, (__int64)v6);
  v2 = v7;
  SymCryptHashCommonPaddingMd4Style((__int64)SymCryptMd5Algorithm_default, v6);
  v3 = v8;
  SymCryptWipeAsm((__int64)v6, 0x70uLL);
  v4 = (8 * v2 + 576) & 0x7FFFFFE00LL;
  *(_DWORD *)a1 = v4;
  *(_DWORD *)(a1 + 8) = v3.m128i_i32[0];
  *(_DWORD *)(a1 + 12) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 4));
  *(_DWORD *)(a1 + 20) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 12));
  result = HIDWORD(v4);
  *(_DWORD *)(a1 + 4) = result;
  *(_DWORD *)(a1 + 16) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 8));
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(__m128i *)(a1 + 88) = v3;
  return result;
}
