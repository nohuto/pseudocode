/*
 * XREFs of IoEscalateBugCheck
 * Callers:
 *     IoWriteCrashDump
 *     KeBugCheck2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoSaveBugCheckProgress
 *     IoSetBugCheckProgressFlag
 *     KeStallExecutionProcessor
 */

void __fastcall IoEscalateBugCheck(int a1)
{
  if ( (a1 & DumpPolicyAttemptOffline) != 0 )
  {
    IoSaveBugCheckProgress(36);
    if ( (int)guard_dispatch_icall_no_overrides(0LL) >= 0 )
    {
      IoSetBugCheckProgressFlag(4096);
      while ( 1 )
      {
        KeStallExecutionProcessor(0xF4240u);
        ++AttemptOfflineStallCount;
      }
    }
  }
}
