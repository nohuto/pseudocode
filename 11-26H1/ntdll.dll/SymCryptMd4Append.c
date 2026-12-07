/*
 * XREFs of SymCryptMd4Append
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptHashAppendInternal
 */

size_t __fastcall SymCryptMd4Append(unsigned int *a1, char *a2, size_t a3)
{
  return SymCryptHashAppendInternal((__int64)SymCryptMd4Algorithm_default, a1, a2, a3);
}
