/*
 * XREFs of DumpCtlCheckErrorLocation
 * Callers:
 *     IoAddPagesForPartialKernelDump
 *     IoFillTriageDumpBuffer
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopAddMiniDumpPagesToPartialKernelDump
 *     IoSetDumpRange
 *     IoWriteCrashDump
 * Callees:
 *     <none>
 */

__int64 __fastcall DumpCtlCheckErrorLocation(unsigned int a1, int a2)
{
  if ( CrashdmpDumpBlock && *(_DWORD *)(CrashdmpDumpBlock + 1472) == a2 )
  {
    return *(unsigned int *)(CrashdmpDumpBlock + 1476);
  }
  return a1;
}
