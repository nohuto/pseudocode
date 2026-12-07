/*
 * XREFs of NtFlipObjectConsumerQueryBufferInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CreateDxSharedSurfaceHandle@CPoolBufferResource@@QEAAJPEAPEAX@Z
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall NtFlipObjectConsumerQueryBufferInfo(void *a1, volatile void *a2, volatile void *a3, _QWORD *a4)
{
  unsigned __int64 v7; // r13
  __int64 v8; // r8
  signed int v9; // ebx
  struct FlipManagerObject *v10; // rdi
  CEndpointResourceStateManager *v11; // rcx
  struct CFlipResourceState *ResourceState; // rax
  struct CFlipResourceState *v13; // rsi
  struct FlipManagerObject *v15; // [rsp+20h] [rbp-68h] BYREF
  HANDLE Handle; // [rsp+28h] [rbp-60h] BYREF
  unsigned __int64 v17; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-50h]
  _QWORD Source[9]; // [rsp+40h] [rbp-48h] BYREF

  if ( a1 && a2 && a3 && a4 )
  {
    v15 = 0LL;
    Source[0] = 0LL;
    Handle = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    RtlCopyFromUser(&v17, a2, 8uLL);
    v7 = v17;
    v18 = v17;
    KeEnterCriticalRegion();
    v9 = FlipManagerObject::ResolveHandle(a1, 1u, v8, &v15);
    v10 = v15;
    if ( v9 >= 0 )
    {
      v9 = CPushLock::AcquireLockExclusive((PULONG_PTR)v15 + 5);
      if ( v9 >= 0 )
      {
        ResourceState = CEndpointResourceStateManager::FindResourceState(
                          v11,
                          v7,
                          (struct _LIST_ENTRY *)((char *)v10 + 136));
        v13 = ResourceState;
        v9 = ResourceState == 0LL ? 0xC000000D : 0;
        if ( ResourceState )
        {
          v9 = CPoolBufferResource::CreateDxSharedSurfaceHandle(*((PVOID **)ResourceState + 3), &Handle);
        }
        if ( v9 >= 0 )
        {
          Source[0] = *(_QWORD *)(*((_QWORD *)v13 + 3) + 72LL);
        }
        CPushLock::ReleaseLock((PULONG_PTR)v10 + 5);
      }
      if ( v9 >= 0 )
      {
        RtlCopyToUser(a3, Source, 8uLL);
        RtlWriteULong64ToUser(a4, (__int64)Handle);
        Handle = 0LL;
      }
    }
    if ( v10 )
    {
      ObfDereferenceObject(v10);
    }
    if ( Handle )
    {
      ObCloseHandle(Handle, 1);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v9;
}
