/*
 * XREFs of TpIsTimerSet
 * Callers:
 *     TpSetTimerEx
 * Callees:
 *     TppRaiseInvalidParameter
 */

LOGICAL TpIsTimerSet(PTP_TIMER Timer)
{
  volatile int Flags; // eax
  __int64 v2; // rax

  if ( !Timer
    || Timer->WaitTimer
    || (Flags = Timer->Work.CleanupGroupMember.Flags, (Flags & 0x10000) != 0)
    || (Flags & 0x20000) != 0
    || (__int64 (__fastcall **)(PVOID))Timer->Work.CleanupGroupMember.VFuncs != &TppTimerpCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    LODWORD(v2) = 0;
  }
  else
  {
    return Timer->DueTime != 0;
  }
  return v2;
}
