/*
 * XREFs of IopLiveDumpAddPfnDatabase
 * Callers:
 *     <none>
 * Callees:
 *     MmAddPrivateDataToCrashDump
 */

__int64 __fastcall IopLiveDumpAddPfnDatabase(__int64 a1, __int64 a2)
{
  return MmAddPrivateDataToCrashDump(a2, 1);
}
