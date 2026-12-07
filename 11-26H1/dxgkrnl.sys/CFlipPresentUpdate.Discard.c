/*
 * XREFs of ?Discard@CFlipPresentUpdate@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CancelPendingUpdates@CEndpointResourceStateManager@@QEAAXXZ
 *     ?ClearAllContentBindings@CEndpointResourceStateManager@@QEAAXXZ
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?ReleaseKernelPresentUpdateReferences@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CFlipPresentUpdate::Discard(CFlipPresentUpdate *this)
{
  unsigned __int64 *v1; // rbx
  CFlipManager *v3; // rcx

  v1 = (unsigned __int64 *)*((_QWORD *)this + 1);
  if ( v1 && (int)CPushLock::AcquireLockExclusive(v1 + 5) >= 0 )
  {
    CFlipManager::ReleaseKernelPresentUpdateReferences(v3, this);
    CEndpointResourceStateManager::CancelPendingUpdates((CEndpointResourceStateManager *)(v1 + 11));
    if ( !*((_BYTE *)this + 72) )
    {
      CEndpointResourceStateManager::ClearAllContentBindings((CEndpointResourceStateManager *)(v1 + 11));
    }
    if ( v1[10] == 1 )
    {
      CFlipManager::MarkAsLost((__int64)(v1 + 4), -1073741823, 20, *((_QWORD *)this + 8));
    }
    CPushLock::ReleaseLock(v1 + 5);
  }
  (*(void (__fastcall **)(CFlipPresentUpdate *, __int64))(*(_QWORD *)this + 24LL))(this, 1LL);
}
