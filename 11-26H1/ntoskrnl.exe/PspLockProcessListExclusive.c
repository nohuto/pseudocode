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

void __fastcall PspLockProcessListExclusive(__int64 a1)
{
  AutoBoost *v1; // rax
  void *v2; // rdx
  AutoBoost *v3; // rbx

  --*(_WORD *)(a1 + 486);
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PspActiveProcessLock, 0LL);
  v3 = v1;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PspActiveProcessLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&PspActiveProcessLock, v1, (struct _KTHREAD *)&PspActiveProcessLock);
  }
  if ( v3 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v3, v2);
    }
    else
    {
      *((_BYTE *)v3 + 10) = 1;
    }
  }
}
