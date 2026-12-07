/*
 * XREFs of TpTimerOutstandingCallbackCount
 * Callers:
 *     RtlDeleteTimer
 *     RtlDeleteTimerQueueEx
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppRaiseInvalidParameter
 */

__int64 __fastcall TpTimerOutstandingCallbackCount(__int64 a1)
{
  int v2; // eax
  _RTL_SRWLOCK *v3; // rdi
  unsigned int v4; // ebx

  if ( !a1
    || *(_BYTE *)(a1 + 353)
    || (v2 = *(_DWORD *)(a1 + 168), (v2 & 0x10000) != 0)
    || (v2 & 0x20000) != 0
    || *(__int64 (__fastcall ***)(PVOID))(a1 + 8) != &TppTimerpCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      TppRaiseInvalidParameter();
    }
    return 0LL;
  }
  else
  {
    v3 = (_RTL_SRWLOCK *)(a1 + 240);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 240));
    v4 = *(_DWORD *)(a1 + 56);
    RtlReleaseSRWLockExclusive(v3);
    return v4;
  }
}
