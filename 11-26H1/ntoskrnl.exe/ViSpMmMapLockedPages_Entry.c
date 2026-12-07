/*
 * XREFs of ViSpMmMapLockedPages_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViSpMmMapLockedPagesSanityChecks
 */

__int64 __fastcall ViSpMmMapLockedPages_Entry(__int64 a1)
{
  return ViSpMmMapLockedPagesSanityChecks(*(_QWORD *)(a1 + 16), *(_BYTE *)(a1 + 8), *(_QWORD *)a1);
}
