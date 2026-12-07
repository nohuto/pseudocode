/*
 * XREFs of PopFxResetSocSubsystemAccounting
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxBugCheck
 *     PopFxLookupSocSubsystemsByPlatformIdleState
 */

__int64 __fastcall PopFxResetSocSubsystemAccounting(int a1)
{
  unsigned int v1; // ecx
  __int64 v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( !PopFxLookupSocSubsystemsByPlatformIdleState(a1) )
  {
    return 3221225711LL;
  }
  v3 = v1;
  if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(38LL, &v3) )
  {
    PopFxBugCheck(0x605uLL, 0x26uLL, PopFxProcessorPlugin, 0LL);
  }
  return 0LL;
}
