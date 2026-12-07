/*
 * XREFs of ?ConsumerAdjustUsageReference@FlipManagerObject@@QEAAJ_K_N@Z
 * Callers:
 *     ?Complete@CFlipWaitedConsumerReturn@@UEAAXXZ
 *     NtFlipObjectConsumerAdjustUsageReference
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?AddUsageReference@CPoolBufferResource@@QEAAXXZ
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?RemoveUsageReference@CPoolBufferResource@@QEAAXXZ
 */

__int64 __fastcall FlipManagerObject::ConsumerAdjustUsageReference(FlipManagerObject *this, __int64 a2, char a3)
{
  CEndpointResourceStateManager *v6; // rcx
  int v7; // ebx
  struct CFlipResourceState *ResourceState; // rax
  CPoolBufferResource *v9; // rcx

  v7 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 5);
  if ( v7 >= 0 )
  {
    ResourceState = CEndpointResourceStateManager::FindResourceState(v6, a2, (struct _LIST_ENTRY *)((char *)this + 136));
    if ( ResourceState )
    {
      v9 = (CPoolBufferResource *)*((_QWORD *)ResourceState + 3);
      v7 = 0;
      if ( a3 )
      {
        CPoolBufferResource::AddUsageReference(v9);
      }
      else
      {
        CPoolBufferResource::RemoveUsageReference(v9);
      }
    }
    else
    {
      v7 = -1073741811;
    }
    CPushLock::ReleaseLock((PULONG_PTR)this + 5);
  }
  return (unsigned int)v7;
}
