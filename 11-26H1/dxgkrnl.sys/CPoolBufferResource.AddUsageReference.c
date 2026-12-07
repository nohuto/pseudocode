/*
 * XREFs of ?AddUsageReference@CPoolBufferResource@@QEAAXXZ
 * Callers:
 *     ?ConsumerAdjustUsageReference@FlipManagerObject@@QEAAJ_K_N@Z
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 * Callees:
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CPoolBufferResource::AddUsageReference(CPoolBufferResource *this)
{
  unsigned int TracingId; // eax
  __int64 v3; // rdx

  if ( !*((_DWORD *)this + 20) )
  {
    KeResetEvent(*((PRKEVENT *)this + 8));
    DxgkGetWin32kImportTable();
    TracingId = CFlipManager::GetTracingId(*((CFlipManager **)this + 6));
    (*(void (__fastcall **)(_QWORD, CPoolBufferResource *, _QWORD))(v3 + 256))(TracingId, this, 0LL);
  }
  ++*((_DWORD *)this + 20);
}
