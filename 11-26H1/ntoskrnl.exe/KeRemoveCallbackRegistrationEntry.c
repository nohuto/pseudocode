/*
 * XREFs of KeRemoveCallbackRegistrationEntry
 * Callers:
 *     KeUnregisterAvailableCpusChangeNotification
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     RtlRbRemoveNode
 */

void __fastcall KeRemoveCallbackRegistrationEntry(PRTL_BALANCED_NODE Node)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v3; // rax
  void *v4; // rdx
  signed __int8 v5; // cf
  AutoBoost *v6; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&KiCallbackRegistrationTreeLock, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&KiCallbackRegistrationTreeLock, 0LL);
  v6 = v3;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(
      &KiCallbackRegistrationTreeLock,
      v3,
      (struct _KTHREAD *)&KiCallbackRegistrationTreeLock);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v4);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  RtlRbRemoveNode(&KiCallbackRegistrationTree, Node);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiCallbackRegistrationTreeLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiCallbackRegistrationTreeLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiCallbackRegistrationTreeLock);
  KeLeaveGuardedRegion();
}
