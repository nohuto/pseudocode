/*
 * XREFs of ?RemoveContent@CFlipManager@@QEAAJ_KPEAPEAVCDisableScanoutToken@@@Z
 * Callers:
 *     NtFlipObjectRemoveContent
 * Callees:
 *     ?ClearCompositionSurfaceBinding@CContentResource@@QEAAJPEAPEAVCDisableScanoutToken@@@Z
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     ?RemoveContentState@CEndpointResourceStateManager@@QEAAXPEAVCContentResourceState@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::RemoveContent(CFlipManager *this, __int64 a2, struct CDisableScanoutToken **a3)
{
  CContentResource **ResourceState; // rdi
  unsigned int TracingId; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx
  CEndpointResourceStateManager *v9; // rcx

  ResourceState = (CContentResource **)CEndpointResourceStateManager::FindResourceState(
                                         this,
                                         a2,
                                         (struct _LIST_ENTRY *)((char *)this + 72));
  if ( ResourceState )
  {
    DxgkGetWin32kImportTable();
    TracingId = CFlipManager::GetTracingId(this);
    (*(void (__fastcall **)(_QWORD, _QWORD, CContentResource *))(v7 + 304))(0LL, TracingId, ResourceState[3]);
    v8 = CContentResource::ClearCompositionSurfaceBinding(ResourceState[3], a3);
    CEndpointResourceStateManager::RemoveContentState(v9, (struct CContentResourceState *)ResourceState);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v8;
}
