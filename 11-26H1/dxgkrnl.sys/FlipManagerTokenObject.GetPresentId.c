/*
 * XREFs of ?GetPresentId@FlipManagerTokenObject@@QEAAJPEA_K@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall FlipManagerTokenObject::GetPresentId(FlipManagerTokenObject *this, unsigned __int64 *a2)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 11, 0);
  *a2 = *((_QWORD *)this + 16);
  CPushLock::ReleaseLock((PULONG_PTR)this + 11);
  return 0LL;
}
