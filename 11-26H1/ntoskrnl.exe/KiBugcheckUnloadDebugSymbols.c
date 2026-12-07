/*
 * XREFs of KiBugcheckUnloadDebugSymbols
 * Callers:
 *     ExRebootSystemForRecovery
 *     KeBugCheck2
 * Callees:
 *     DbgUnLoadImageSymbols
 */

__int64 KiBugcheckUnloadDebugSymbols()
{
  __int64 result; // rax

  if ( !KiHypervisorInitiatedCrashDump )
  {
    return DbgUnLoadImageSymbols(0LL, -1LL, 0LL);
  }
  return result;
}
