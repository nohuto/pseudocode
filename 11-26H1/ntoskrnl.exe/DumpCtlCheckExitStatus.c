/*
 * XREFs of DumpCtlCheckExitStatus
 * Callers:
 *     IoAddPagesForPartialKernelDump
 *     IoFillTriageDumpBuffer
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopAddMiniDumpPagesToPartialKernelDump
 *     IoSetDumpRange
 *     IoWriteCrashDump
 * Callees:
 *     IopWheaSelLogError
 */

__int64 __fastcall DumpCtlCheckExitStatus(int a1, signed int a2)
{
  __int64 result; // rax

  if ( a2 < 0 )
  {
    return IopWheaSelLogError(a1, a2, 0);
  }
  return result;
}
