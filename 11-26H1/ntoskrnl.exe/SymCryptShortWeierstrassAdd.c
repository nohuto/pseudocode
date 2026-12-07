/*
 * XREFs of SymCryptShortWeierstrassAdd
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptEcpointCopy
 *     SymCryptEcpointCreate
 *     SymCryptEcpointDouble
 *     SymCryptEcpointMaskedCopy
 *     SymCryptModElementIsZero
 *     SymCryptShortWeierstrassAddDiffNonZero
 *     SymCryptShortWeierstrassAddSideChannelUnsafe
 *     SymCryptShortWeierstrassIsEqual
 *     SymCryptSizeofEcpointFromCurve
 */

void *__fastcall SymCryptShortWeierstrassAdd(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        _BYTE *a4,
        char a5,
        _BYTE *a6,
        __int64 a7)
{
  unsigned int v11; // eax
  __int64 v13; // rdi
  __m128i *v14; // r12
  __int64 v15; // rsi
  __int64 v16; // rbp
  const __m128i *v17; // r15
  unsigned int IsZero; // r14d
  unsigned int IsEqual; // ebx

  v11 = SymCryptSizeofEcpointFromCurve(a1);
  if ( (a5 & 1) != 0 )
  {
    return SymCryptShortWeierstrassAddSideChannelUnsafe(a1, a2, a3, a4, (__int64)a6, a7);
  }
  v13 = v11;
  v14 = (__m128i *)SymCryptEcpointCreate(a6, v11, a1);
  v15 = a7 - 2 * v13;
  v16 = (__int64)&a6[v13 + v13];
  v17 = (const __m128i *)SymCryptEcpointCreate(&a6[v13], (unsigned int)v13, a1);
  IsZero = SymCryptModElementIsZero(
             *(_QWORD *)(a1 + 616),
             (__int64)a2[2].m128i_i64 + (unsigned int)(2 * *(_DWORD *)(a1 + 36)));
  LODWORD(v13) = SymCryptModElementIsZero(
                   *(_QWORD *)(a1 + 616),
                   (__int64)a3[2].m128i_i64 + (unsigned int)(2 * *(_DWORD *)(a1 + 36)));
  IsEqual = SymCryptShortWeierstrassIsEqual(a1, (__int64)a2, (__int64)a3, 1u, v16, v15);
  SymCryptShortWeierstrassAddDiffNonZero(a1, (__int64)a2, (__int64)a3, (__int64)v14, v16, v15);
  SymCryptEcpointDouble(a1, (__int64)a2, (__int64)v17, 0LL, v16, v15);
  SymCryptEcpointMaskedCopy(a1, v17, v14, IsEqual);
  SymCryptEcpointMaskedCopy(a1, a2, v14, v13);
  SymCryptEcpointMaskedCopy(a1, a3, v14, IsZero);
  return SymCryptEcpointCopy(a1, v14, a4);
}
