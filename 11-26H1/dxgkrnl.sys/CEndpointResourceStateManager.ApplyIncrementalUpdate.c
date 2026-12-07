/*
 * XREFs of ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?ApplyUpdateToConsumer@CFlipManager@@AEAAJPEAVCFlipPresentUpdate@@@Z
 * Callees:
 *     ??0CContentResourceState@@QEAA@PEAVCFlipResource@@@Z
 *     ??0CFlipResourceState@@IEAA@PEAVCFlipResource@@@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0HDGCEDEG@@@SAPEAX_K@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0HDHCEDEG@@@SAPEAX_K@Z
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?AddResourceState@CEndpointResourceStateManager@@AEAAXPEAVCFlipResourceState@@PEAU_LIST_ENTRY@@@Z
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?NotifyFrame@CPresentRate@@QEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?RemoveContentState@CEndpointResourceStateManager@@QEAAXPEAVCContentResourceState@@@Z
 *     ?RemovePoolBufferState@CEndpointResourceStateManager@@QEAAXPEAVCPoolBufferResourceState@@@Z
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 *     ?SetBoundPropertySet@CContentResourceState@@QEAAXPEAVCFlipPropertySet@@@Z
 */

__int64 __fastcall CEndpointResourceStateManager::ApplyIncrementalUpdate(
        struct _LIST_ENTRY *this,
        const struct CFlipPresentUpdate *a2)
{
  unsigned int *v2; // rdi
  struct _LIST_ENTRY *v3; // r15
  unsigned int v4; // ebx
  unsigned int *v5; // r12
  CEndpointResourceStateManager *v7; // rcx
  CEndpointResourceStateManager *v8; // rcx
  CEndpointResourceStateManager *v9; // rcx
  CEndpointResourceStateManager *v10; // rcx
  CContentResourceState *v11; // rax
  CContentResourceState *v12; // rsi
  __int64 v13; // rsi
  CContentResourceState *v14; // rax
  CContentResourceState *v15; // rax
  CEndpointResourceStateManager *v16; // rcx
  struct _LIST_ENTRY *v17; // r8
  struct CFlipResourceState *v18; // rdx
  struct CFlipResourceState *ResourceState; // rax
  struct CContentResourceState *v21; // rax
  CEndpointResourceStateManager *v22; // rcx
  CFlipResourceState *v23; // rax
  struct CFlipResourceState *v24; // rsi

  v2 = (unsigned int *)*((_QWORD *)a2 + 6);
  v3 = this + 1;
  v4 = 0;
  v5 = (unsigned int *)((char *)v2 + *((unsigned int *)a2 + 10));
  while ( v2 < v5 )
  {
    v7 = (CEndpointResourceStateManager *)*v2;
    if ( !(_DWORD)v7 )
    {
      ResourceState = CEndpointResourceStateManager::FindResourceState(v7, *((_QWORD *)v2 + 1), this);
      if ( !ResourceState )
      {
        return (unsigned int)-1073741823;
      }
      CEndpointResourceStateManager::RemovePoolBufferState((CEndpointResourceStateManager *)this, ResourceState);
      goto LABEL_18;
    }
    v8 = (CEndpointResourceStateManager *)(unsigned int)((_DWORD)v7 - 1);
    if ( (_DWORD)v8 )
    {
      v9 = (CEndpointResourceStateManager *)(unsigned int)((_DWORD)v8 - 1);
      if ( !(_DWORD)v9 )
      {
        if ( CEndpointResourceStateManager::FindResourceState(v9, *(_QWORD *)(*((_QWORD *)v2 + 1) + 40LL), this) )
        {
          return (unsigned int)-1073741823;
        }
        v23 = (CFlipResourceState *)DXGQUOTAALLOCATOR<256,1935819590>::operator new();
        v24 = v23;
        if ( !v23 )
        {
          return (unsigned int)-1073741801;
        }
        CFlipResourceState::CFlipResourceState(v23, *((struct CFlipResource **)v2 + 1));
        v17 = this;
        *(_QWORD *)v24 = &CPoolBufferResourceState::`vftable';
        v18 = v24;
        goto LABEL_17;
      }
      v10 = (CEndpointResourceStateManager *)(unsigned int)((_DWORD)v9 - 1);
      if ( !(_DWORD)v10 )
      {
        if ( CEndpointResourceStateManager::FindResourceState(v10, *(_QWORD *)(*((_QWORD *)v2 + 1) + 40LL), v3) )
        {
          return (unsigned int)-1073741823;
        }
        v14 = (CContentResourceState *)DXGQUOTAALLOCATOR<256,1936868166>::operator new();
        if ( !v14 )
        {
          return (unsigned int)-1073741801;
        }
        v15 = CContentResourceState::CContentResourceState(v14, *((struct CFlipResource **)v2 + 1));
        if ( !v15 )
        {
          return (unsigned int)-1073741801;
        }
        v17 = v3;
        v18 = v15;
LABEL_17:
        CEndpointResourceStateManager::AddResourceState(v16, v18, v17);
        goto LABEL_18;
      }
      if ( (_DWORD)v10 != 1 )
      {
        return (unsigned int)-1073741823;
      }
      v11 = CEndpointResourceStateManager::FindResourceState(v10, *((_QWORD *)v2 + 1), v3);
      v12 = v11;
      if ( !v11 )
      {
        return (unsigned int)-1073741823;
      }
      CContentResourceState::SetBoundBuffer(v11, *((struct CPoolBufferResource **)v2 + 2));
      CContentResourceState::SetBoundPropertySet(v12, *((struct CFlipPropertySet **)v2 + 3));
      *((_QWORD *)v12 + 7) = *((_QWORD *)v2 + 4);
      v13 = *(_QWORD *)(*((_QWORD *)v12 + 3) + 48LL);
      if ( v13 )
      {
        if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)(v13 + 48)) >= 0 )
        {
          CPresentRate::NotifyFrame((CPresentRate *)(v13 + 96));
          CPushLock::ReleaseLock((PULONG_PTR)(v13 + 48));
        }
      }
      v2 += 10;
    }
    else
    {
      v21 = CEndpointResourceStateManager::FindResourceState(v8, *((_QWORD *)v2 + 1), v3);
      if ( !v21 )
      {
        return (unsigned int)-1073741823;
      }
      CEndpointResourceStateManager::RemoveContentState(v22, v21);
LABEL_18:
      v2 += 4;
    }
  }
  return v4;
}
