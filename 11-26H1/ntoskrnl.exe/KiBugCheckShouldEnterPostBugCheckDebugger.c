/*
 * XREFs of KiBugCheckShouldEnterPostBugCheckDebugger
 * Callers:
 *     KeBugCheck2
 *     KiAttemptBugcheckRecovery
 * Callees:
 *     KdRefreshDebuggerNotPresent
 */

char __fastcall KiBugCheckShouldEnterPostBugCheckDebugger(int a1, __int64 a2)
{
  char result; // al

  if ( !(_BYTE)KdDebuggerEnabled && !KdEventLoggingEnabled
    || KiHypervisorInitiatedCrashDump
    || KdRefreshDebuggerNotPresent() && !KdEventLoggingPresent )
  {
    return 0;
  }
  if ( a1 == 226 || (result = 1, a1 == 523) )
  {
    result = 0;
  }
  if ( a2 )
  {
    return *(_BYTE *)a2;
  }
  return result;
}
