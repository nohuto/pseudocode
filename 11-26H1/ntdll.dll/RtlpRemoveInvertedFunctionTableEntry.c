/*
 * XREFs of RtlpRemoveInvertedFunctionTableEntry
 * Callers:
 *     RtlxRemoveInvertedFunctionTable
 * Callees:
 *     memmove
 */

__int64 __fastcall RtlpRemoveInvertedFunctionTableEntry(__int64 a1, int a2)
{
  int v2; // eax
  __int64 result; // rax

  _InterlockedIncrement(&dword_1801DD448);
  v2 = LdrpInvertedFunctionTables[0];
  if ( LdrpInvertedFunctionTables[0] != 2 )
  {
    memmove(
      &LdrpInvertedFunctionTables[4 * a2 + 4 + 2 * a2],
      &LdrpInvertedFunctionTables[4 * (a2 + 1) + 4 + 2 * (a2 + 1)],
      24LL * (unsigned int)(LdrpInvertedFunctionTables[0] - a2 - 1));
    v2 = LdrpInvertedFunctionTables[0];
  }
  result = (unsigned int)(v2 - 1);
  LdrpInvertedFunctionTables[0] = result;
  _InterlockedIncrement(&dword_1801DD448);
  return result;
}
