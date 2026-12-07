/*
 * XREFs of ?RemovePoolBuffer@CFlipManager@@QEAAJ_K@Z
 * Callers:
 *     NtFlipObjectRemovePoolBuffer
 * Callees:
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     ?RemovePoolBufferState@CEndpointResourceStateManager@@QEAAXPEAVCPoolBufferResourceState@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::RemovePoolBuffer(CFlipManager *this, __int64 a2)
{
  struct CFlipResourceState *ResourceState; // rdi
  unsigned int v4; // ebx
  unsigned int TracingId; // eax
  __int64 v6; // rdx

  ResourceState = CEndpointResourceStateManager::FindResourceState(this, a2, (struct _LIST_ENTRY *)((char *)this + 56));
  if ( ResourceState )
  {
    v4 = 0;
    DxgkGetWin32kImportTable();
    TracingId = CFlipManager::GetTracingId(this);
    (*(void (__fastcall **)(_QWORD, _QWORD))(v6 + 272))(TracingId, *((_QWORD *)ResourceState + 3));
    CEndpointResourceStateManager::RemovePoolBufferState((CFlipManager *)((char *)this + 56), ResourceState);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
