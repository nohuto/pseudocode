/*
 * XREFs of SymCryptIntGetValue
 * Callers:
 *     SymCryptRsaCoreDecCrt
 * Callees:
 *     SymCryptFdefIntGetValue
 */

__int64 __fastcall SymCryptIntGetValue(__int64 a1, _BYTE *a2, __int64 a3, int a4)
{
  return SymCryptFdefIntGetValue(a1, a2, a3, a4);
}
