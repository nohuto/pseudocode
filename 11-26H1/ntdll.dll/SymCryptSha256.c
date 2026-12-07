/*
 * XREFs of SymCryptSha256
 * Callers:
 *     RtlDeriveCapabilitySidsFromName
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     SymCryptSha256Append
 *     SymCryptSha256Init
 *     SymCryptSha256Result
 */

__int64 __fastcall SymCryptSha256(unsigned int *a1, unsigned __int64 a2, _QWORD *a3)
{
  __m128i v7[8]; // [rsp+20h] [rbp-A8h] BYREF

  v7[0].m128i_i32[1] = 0;
  memset_thunk_772440563353939046(v7, 0, 0x7CuLL);
  SymCryptSha256Init((__int64)v7);
  SymCryptSha256Append(v7, a1, a2);
  return SymCryptSha256Result(v7, a3);
}
