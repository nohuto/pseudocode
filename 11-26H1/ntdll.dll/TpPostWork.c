/*
 * XREFs of TpPostWork
 * Callers:
 *     LdrpQueueWork
 *     RtlpFcCallChangeCallbacks
 *     RtlRaiseCustomSystemEventTrigger
 *     RtlRegisterFeatureConfigurationChangeNotification
 * Callees:
 *     TppRaiseInvalidParameter
 *     TppWorkPost
 */

void TpPostWork(PTP_WORK Work)
{
  volatile int Flags; // eax

  if ( !Work
    || (Flags = Work->CleanupGroupMember.Flags, (Flags & 0x10000) != 0)
    || (Flags & 0x20000) != 0
    || (__int64 (__fastcall **)(PVOID))Work->CleanupGroupMember.VFuncs != &TppWorkpCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    TppWorkPost((__int64)Work);
  }
}
