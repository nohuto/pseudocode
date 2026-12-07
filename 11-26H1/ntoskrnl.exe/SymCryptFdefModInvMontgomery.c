/*
 * XREFs of SymCryptFdefModInvMontgomery
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     SymCryptFdefModInvGeneric
 *     SymCryptFdefMontgomeryReduce
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptFdefModInvMontgomery(
        __int64 a1,
        const void *a2,
        __m128i *a3,
        char a4,
        __m128i *a5,
        __int64 a6)
{
  size_t v9; // rdi

  v9 = (unsigned int)(*(_DWORD *)(a1 + 4) << 6);
  memmove(a5, a2, v9);
  SymCryptWipe((__int64)a5->m128i_i64 + v9, (unsigned int)v9);
  SymCryptFdefMontgomeryReduce(a1, a5, a5);
  SymCryptWipe((__int64)a5->m128i_i64 + v9, (unsigned int)v9);
  SymCryptFdefMontgomeryReduce(a1, a5, a3);
  return SymCryptFdefModInvGeneric(a1, a3, a3, a4, (__int64)a5, a6);
}
