/*
 * XREFs of SymCryptSha256Append
 * Callers:
 *     HashpHashBytes
 *     SepAppIdentityFromImageHash
 *     SepAppIdentityFromPackageInformation
 *     SymCryptSha256
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     SymCryptSha256AppendBlocks
 */

void __fastcall SymCryptSha256Append(__m128i *a1, __m128i *a2, unsigned __int64 a3)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  __m128i *v5; // rbp
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  v3 = a1->m128i_u32[0];
  v4 = a3;
  a1[1].m128i_i64[0] += a3;
  v5 = a2;
  v9 = 0LL;
  if ( (_DWORD)v3 )
  {
    v7 = (unsigned int)(64 - v3);
    if ( a3 >= v7 )
    {
      memmove(&a1[2].m128i_i8[v3], a2, (unsigned int)v7);
      v5 = (__m128i *)((char *)v5 + v7);
      v4 -= v7;
      SymCryptSha256AppendBlocks(a1 + 6, a1 + 2, 0x40uLL, &v9);
      LODWORD(v3) = 0;
    }
  }
  if ( v4 >= 0x40 )
  {
    SymCryptSha256AppendBlocks(a1 + 6, v5, v4, &v9);
    v8 = v4;
    v4 = v9;
    v5 = (__m128i *)((char *)v5 + v8 - v9);
  }
  if ( v4 )
  {
    memmove(&a1[2].m128i_i8[(unsigned int)v3], v5, v4);
    LODWORD(v3) = v4 + v3;
  }
  a1->m128i_i32[0] = v3;
}
