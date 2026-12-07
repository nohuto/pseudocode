/*
 * XREFs of ?AddRef@CFlipPropertySetBase@@QEAAKXZ
 * Callers:
 *     ??0CFlipResource@@QEAA@_KPEAVCFlipPropertySet@@@Z
 *     ?ConsumerAcquirePresent@CFlipManager@@QEAAJIIPEAPEAXPEAPEAVCFlipPropertySet@@@Z
 *     ?PostNewMessage@CBackchannelManager@@UEAAXPEAVCFlipConsumerMessage@@@Z
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?SetBoundPropertySet@CContentResourceState@@QEAAXPEAVCFlipPropertySet@@@Z
 *     ?SetFlipPropertySet@CFlipPresentUpdate@@QEAAXPEAVCFlipPropertySet@@@Z
 *     NtFlipObjectQueryNextMessageToProducer
 * Callees:
 *     Feature_360697146__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CFlipPropertySetBase::AddRef(CFlipPropertySetBase *this)
{
  __int64 result; // rax

  if ( (unsigned int)Feature_360697146__private_IsEnabledDeviceUsageNoInline() )
  {
    return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
  }
  result = (unsigned int)(*((_DWORD *)this + 2) + 1);
  *((_DWORD *)this + 2) = result;
  return result;
}
