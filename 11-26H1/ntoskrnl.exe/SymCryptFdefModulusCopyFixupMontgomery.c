/*
 * XREFs of SymCryptFdefModulusCopyFixupMontgomery
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefSizeofDivisorFromDigits
 */

__int64 __fastcall SymCryptFdefModulusCopyFixupMontgomery(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)SymCryptFdefSizeofDivisorFromDigits(*(_DWORD *)(a2 + 4));
  *(_QWORD *)(a2 + 40) = (unsigned int)result + a2 + 64;
  return result;
}
