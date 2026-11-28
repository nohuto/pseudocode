/*
 * XREFs of ?Release@CDevicesFlowExperienceManager@@UEAAKXZ @ 0x1803EEEA0
 * Callers:
 *     ?Release@CDevicesFlowExperienceManager@@WBA@EAAKXZ @ 0x180151270 (-Release@CDevicesFlowExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WBI@EAAKXZ @ 0x180151280 (-Release@CDevicesFlowExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WCA@EAAKXZ @ 0x180151290 (-Release@CDevicesFlowExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@W7EAAKXZ @ 0x180159FE0 (-Release@CDevicesFlowExperienceManager@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDevicesFlowExperienceManager::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
