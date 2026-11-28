/*
 * XREFs of ?Release@CDevicesFlowExperienceManager@@UEAAKXZ @ 0x1801DFBC0
 * Callers:
 *     ?Release@CDevicesFlowExperienceManager@@W7EAAKXZ @ 0x1801DFBD0 (-Release@CDevicesFlowExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WBA@EAAKXZ @ 0x1801DFBE0 (-Release@CDevicesFlowExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WBI@EAAKXZ @ 0x1801DFBF0 (-Release@CDevicesFlowExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WCA@EAAKXZ @ 0x1801DFC00 (-Release@CDevicesFlowExperienceManager@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDevicesFlowExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(this);
}
