/*
 * XREFs of PspLockProcessListExclusive
 * Callers:
 *     PsAttachSession
 *     PsGetNextSession
 *     PsGetSessionObjectById
 *     PsIsSessionInCurrentServerSilo
 *     PsJoinSession
 *     PspAttachSession
 *     PspDetachSession
 *     PspFreeSessionId
 *     PspGetNewSessionId
 *     PspInitializeSessionGlobals
 *     PspInsertProcess
 *     PspMakeSessionVisible
 *     PspMarkSessionDeletePending
 *     PspMarkSessionReferenceProcess
 *     PspProcessDelete
 *     PspSessionUnlinkProcess
 *     PspUnlinkSessionId
 *     PsSessionSetUnloadAddress
 *     PsUnlinkProcessFromSession
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall PspLockProcessListExclusive(struct _KTHREAD *a1)
{
  struct _KLOCK_ENTRIES *v1; // r9
  AutoBoost *v2; // rax
  void *v3; // rdx
  AutoBoost *v4; // rbx

  --a1->SpecialApcDisable;
  v2 = (AutoBoost *)KeAbPreAcquire((__int64)&PspActiveProcessLock, 0LL, 0LL, v1);
  v4 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PspActiveProcessLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&PspActiveProcessLock, v2, (struct _KTHREAD *)&PspActiveProcessLock);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v3);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
}
