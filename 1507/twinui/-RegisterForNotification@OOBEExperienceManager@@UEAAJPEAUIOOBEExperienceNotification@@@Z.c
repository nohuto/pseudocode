/*
 * XREFs of ?RegisterForNotification@OOBEExperienceManager@@UEAAJPEAUIOOBEExperienceNotification@@@Z @ 0x1804F3120
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall OOBEExperienceManager::RegisterForNotification(
        RTL_SRWLOCK *this,
        struct IOOBEExperienceNotification *a2)
{
  struct IOOBEExperienceNotification *Ptr; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  wil::srwlock::lock_exclusive(this + 13, &SRWLock);
  if ( this[6].Ptr != a2 )
  {
    Ptr = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&Ptr);
    Ptr = (struct IOOBEExperienceNotification *)this[6].Ptr;
    this[6].Ptr = a2;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&Ptr);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
