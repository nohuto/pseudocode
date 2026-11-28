/*
 * XREFs of ?RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801DF540
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ?_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x1801B6CF8 (-_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@.c)
 */

__int64 __fastcall CActivationLayoutPreferences::RevokePendingLaunchByTargetApp(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&SRWLock, this + 5);
  CActivationLayoutPreferences::_RevokePendingLaunchByTargetApp((CActivationLayoutPreferences *)&this[-13], a2);
  ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
