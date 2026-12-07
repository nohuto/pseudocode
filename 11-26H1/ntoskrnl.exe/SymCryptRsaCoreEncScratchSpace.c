/*
 * XREFs of SymCryptRsaCoreEncScratchSpace
 * Callers:
 *     SymCryptRsaPkcs1Verify
 * Callees:
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptRsaCoreEncScratchSpace(__int64 a1)
{
  int v1; // edi

  v1 = *(_DWORD *)(a1 + 20);
  return (((((4480 * v1) | 0x40u) < ((v1 << 8) | 0x40u) ? 256 : 4480) * v1) | 0x40)
       + (unsigned int)SymCryptSizeofModElementFromModulus(*(_QWORD *)(a1 + 120));
}
