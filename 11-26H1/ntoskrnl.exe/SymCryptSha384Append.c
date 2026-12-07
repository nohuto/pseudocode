/*
 * XREFs of SymCryptSha384Append
 * Callers:
 *     HashpHashBytes
 * Callees:
 *     SymCryptSha512Append
 */

__int64 __fastcall SymCryptSha384Append(unsigned int *a1, unsigned __int64 *a2, unsigned __int64 a3)
{
  return SymCryptSha512Append(a1, a2, a3);
}
