/*
 * XREFs of ?Release@CFlipResource@@QEAAKXZ
 * Callers:
 *     ??1CContentResourceState@@UEAA@XZ
 *     ??1CFlipResourceState@@MEAA@XZ
 *     ?ClearAllContentBindings@CEndpointResourceStateManager@@QEAAXXZ
 *     ?Create@CContentResource@@SAJ_KPEAVCFlipPropertySet@@PEAPEAVCContentResourceState@@PEAUPresentationSurfaceInfo@@@Z
 *     ?Create@CPoolBufferResource@@SAJPEAVCFlipManager@@_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@PEAPEAVCPoolBufferResourceState@@@Z
 *     ?PrepareIncrementalUpdateForUser@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@@Z
 *     ?ReleaseKernelPresentUpdateReferences@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?Remove@CContentResourceState@@UEAAXXZ
 *     ?ServiceBufferSignals@CFlipManagerSignal@@QEAAXXZ
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_360697146__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CFlipResource::Release(CFlipResource *this)
{
  unsigned int v2; // ebx

  if ( (unsigned int)Feature_360697146__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  }
  else
  {
    v2 = *((_DWORD *)this + 6) - 1;
    *((_DWORD *)this + 6) = v2;
  }
  if ( !v2 && this )
  {
    (**(void (__fastcall ***)(CFlipResource *, __int64))this)(this, 1LL);
  }
  return v2;
}
