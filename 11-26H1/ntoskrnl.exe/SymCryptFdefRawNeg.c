/*
 * XREFs of SymCryptFdefRawNeg
 * Callers:
 *     SymCryptFdefIntNeg
 *     SymCryptFdefIntSubMixedSize
 *     SymCryptFdefModulusInitMontgomeryInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefRawNeg(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  unsigned int v4; // r9d
  __int64 v5; // r10
  __int64 result; // rax
  __int64 v8; // rcx

  v4 = 16 * a4;
  v5 = 0LL;
  for ( result = a2; (unsigned int)v5 < v4; result = BYTE4(v8) & 1 )
  {
    v8 = -(result + *(unsigned int *)(a1 + 4 * v5));
    *(_DWORD *)(a3 + 4 * v5) = v8;
    v5 = (unsigned int)(v5 + 1);
  }
  return result;
}
