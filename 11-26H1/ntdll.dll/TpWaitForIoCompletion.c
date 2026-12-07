/*
 * XREFs of TpWaitForIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     TppBarrierAdjust
 *     TppETWCallbackCancel
 *     TppRaiseInvalidParameter
 */

void TpWaitForIoCompletion(PTP_IO Io, LOGICAL CancelPendingCallbacks)
{
  volatile int Flags; // eax
  int v4; // edi
  _BYTE *v5; // rcx

  if ( !Io
    || (Flags = Io->CleanupGroupMember.Flags, (Flags & 0x10000) != 0)
    || (Flags & 0x20000) != 0
    || (__int64 (__fastcall **)(PVOID))Io->CleanupGroupMember.VFuncs != &TppIopCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      TppRaiseInvalidParameter();
    }
  }
  else
  {
    v4 = 0;
    if ( CancelPendingCallbacks )
    {
      v4 = _InterlockedExchange(&Io->PendingIrpCount, 0);
    }
    TppBarrierAdjust((volatile signed __int64 *)&Io->CleanupGroupMember.CallbackBarrier, -v4, 1);
    if ( v4 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v5 = (char *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v5 = (_BYTE *)(&SharedUserData + 902);
      }
      if ( *v5 )
      {
        TppETWCallbackCancel(
          (__int64)Io->CleanupGroupMember.Pool,
          (__int64)&Io->Direct,
          (__int64)&Io->CleanupGroupMember.80,
          (__int64)Io->CleanupGroupMember.Context,
          (__int64)Io->CleanupGroupMember.SubProcessTag,
          v4);
      }
    }
  }
}
