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

__int64 __fastcall DumpCtlCheckExitStatus(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (int)a2 < 0 )
  {
    return IopWheaSelLogError(a1, a2, 0LL);
  }
  return result;
}
