/*
 * XREFs of SymCryptFdefModulusInitMontgomeryInternal
 * Callers:
 *     SymCryptFdef369ModulusInitMontgomery
 *     SymCryptFdefModulusInitMontgomery
 *     SymCryptFdefModulusInitMontgomery256
 * Callees:
 *     SymCryptFdefRawDivMod
 *     SymCryptFdefRawNeg
 *     SymCryptFdefSizeofDivisorFromDigits
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptFdefModulusInitMontgomeryInternal(__int64 a1, int a2, _DWORD *a3, __int64 a4)
{
  int v4; // r12d
  __int64 v9; // r14

  v4 = *(_DWORD *)(a1 + 4);
  v9 = a1 + (unsigned int)SymCryptFdefSizeofDivisorFromDigits(v4);
  *(_QWORD *)(a1 + 40) = v9 + 64;
  SymCryptWipe((__int64)a3, (v4 << 7) | 0x40u);
  a3[2 * a2] = 1;
  SymCryptFdefRawDivMod(
    a3,
    (2 * v4) | 1,
    (_DWORD *)(a1 + 64),
    0LL,
    (void *)(v9 + 64),
    (_DWORD *)((char *)a3 + ((v4 << 7) | 0x40u)),
    a4 - ((v4 << 7) | 0x40u));
  return SymCryptFdefRawNeg(a1 + 128, 0, v9 + (unsigned int)(v4 << 6) + 64LL, v4);
}
