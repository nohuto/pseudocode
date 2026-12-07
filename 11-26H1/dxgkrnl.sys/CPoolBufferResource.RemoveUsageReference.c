/*
 * XREFs of ?RemoveUsageReference@CPoolBufferResource@@QEAAXXZ
 * Callers:
 *     ??1CContentResourceState@@UEAA@XZ
 *     ?ClearAllContentBindings@CEndpointResourceStateManager@@QEAAXXZ
 *     ?ConsumerAdjustUsageReference@FlipManagerObject@@QEAAJ_K_N@Z
 *     ?ReleaseKernelPresentUpdateReferences@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?Remove@CContentResourceState@@UEAAXXZ
 *     ?ServiceBufferSignals@CFlipManagerSignal@@QEAAXXZ
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 * Callees:
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CPoolBufferResource::RemoveUsageReference(CPoolBufferResource *this)
{
  int v1; // eax
  int v3; // eax
  unsigned int TracingId; // eax
  __int64 v5; // r8
  __int64 v6; // rdx

  v1 = *((_DWORD *)this + 20);
  if ( v1 )
  {
    v3 = v1 - 1;
    *((_DWORD *)this + 20) = v3;
    if ( !v3 )
    {
      KeSetEvent(*((PRKEVENT *)this + 8), 1, 0);
      DxgkGetWin32kImportTable();
      TracingId = CFlipManager::GetTracingId(*((CFlipManager **)this + 6));
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(_QWORD, CPoolBufferResource *, __int64))(v6 + 256))(TracingId, this, v5);
    }
  }
}
