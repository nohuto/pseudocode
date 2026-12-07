/*
 * XREFs of ??0UmfdHostSharedReadyLock@UmfdHostLifeTimeManager@@QEAA@XZ
 * Callers:
 *     ??0AutoAttachFonDrvProcess@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ?ComputeFileviewCheckSumInFontDriverAddressSpace@@YAKPEAPEAUFONTFILEVIEW@@I@Z
 *     zzzCalcStartCursorHide
 * Callees:
 *     <none>
 */

UmfdHostLifeTimeManager::UmfdHostSharedReadyLock *__fastcall UmfdHostLifeTimeManager::UmfdHostSharedReadyLock::UmfdHostSharedReadyLock(
        UmfdHostLifeTimeManager::UmfdHostSharedReadyLock *this,
        __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(W32GetSessionState(this, a2) + 96) + 24240LL;
  *(_QWORD *)this = v3;
  GreAcquirePushLockShared(v3);
  return this;
}
