/*
 * XREFs of SymCryptInverseMod2e64
 * Callers:
 *     SymCryptFdefIntToModulus
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptInverseMod2e64(__int64 a1)
{
  int v1; // edx
  int v2; // r8d

  v1 = a1 ^ (6 * (_BYTE)a1 - 6) & 8;
  v2 = v1 * (2 - v1 * a1) * (2 - v1 * (2 - v1 * a1) * a1);
  return (2 - a1 * (unsigned int)(v2 * (2 - v2 * a1))) * (unsigned int)(v2 * (2 - v2 * a1));
}
