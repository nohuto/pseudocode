/*
 * XREFs of CmpVolumeManagerLockContextListExclusive
 * Callers:
 *     CmFcManagerStartRuntimePhase
 *     CmpDumpKeyToBuffer
 *     CmpVolumeContextDecrementRefCount
 *     CmpVolumeManagerGetContextForFile
 *     CmSiAcquireProcessLockedPagesCharge
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiSetProcessWorkingSetMaximum
 *     HvLockHiveFlusherExclusive
 *     SleepstudyHelperCreateLibraryEx
 *     SleepstudyHelperDestroyLibrary
 *     SshpDereferenceBlocker
 *     SshpSetCollectionActive
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall CmpVolumeManagerLockContextListExclusive(struct _KTHREAD *a1)
{
  AutoBoost *v2; // rax
  void *v3; // rdx
  AutoBoost *v4; // rbx

  v2 = (AutoBoost *)KeAbPreAcquire(a1, 0LL);
  v4 = v2;
  if ( _interlockedbittestandset64(&a1->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a1, v2, a1);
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
