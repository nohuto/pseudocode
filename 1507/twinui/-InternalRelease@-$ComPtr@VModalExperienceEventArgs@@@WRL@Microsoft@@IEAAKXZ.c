/*
 * XREFs of ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1804F8CF0
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x1804F4B40 (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperie.c)
 *     ??1?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1804F63A4 (--1-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_f39651a8cb7bdd54ac5290b764fd3ef7_::operator() @ 0x1804F6AF4 (_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILaunchableShellExperience@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803EEE00 (-Release@-$RuntimeClass@U-$InterfaceList@UIDeviceDiscoveryExperienceManager@Experie_ea_1803EEE00.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(volatile signed __int64 **a1)
{
  volatile signed __int64 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
             v1,
             (volatile int *)v1);
  }
  return result;
}
