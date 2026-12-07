/*
 * XREFs of ?Release@CFlipPropertySetBase@@QEAAKXZ
 * Callers:
 *     ??1CContentResourceState@@UEAA@XZ
 *     ??1CFlipPresentUpdate@@UEAA@XZ
 *     ??1CFlipResource@@MEAA@XZ
 *     ?Clear@CBackchannelManager@@QEAAXXZ
 *     ?ClearAllContentBindings@CEndpointResourceStateManager@@QEAAXXZ
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAXU_LUID@@_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     ?PostFlipManagerIFlipFrameStatistics@CFlipManager@@AEAAJPEAVCFlipManagerToken@@@Z
 *     ?PostFlipManagerPresentStatusStatistics@CFlipManager@@AEAAJ_K0W4FlipPresentProcessResult@@@Z
 *     ?ReleaseKernelPresentUpdateReferences@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?Remove@CContentResourceState@@UEAAXXZ
 *     ?SetBoundPropertySet@CContentResourceState@@QEAAXPEAVCFlipPropertySet@@@Z
 *     ?SetFlipPropertySet@CFlipPresentUpdate@@QEAAXPEAVCFlipPropertySet@@@Z
 *     NtFlipObjectAddContent
 *     NtFlipObjectAddPoolBuffer
 *     NtFlipObjectConsumerAcquirePresent
 *     NtFlipObjectConsumerPostMessage
 *     NtFlipObjectQueryNextMessageToProducer
 *     NtFlipObjectReadNextMessageToProducer
 *     NtFlipObjectSetContent
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_360697146__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CFlipPropertySetBase::Release(CFlipPropertySetBase *this)
{
  unsigned int v2; // ebx

  if ( (unsigned int)Feature_360697146__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  }
  else
  {
    v2 = *((_DWORD *)this + 2) - 1;
    *((_DWORD *)this + 2) = v2;
  }
  if ( !v2 && this )
  {
    (**(void (__fastcall ***)(CFlipPropertySetBase *, __int64))this)(this, 1LL);
  }
  return v2;
}
