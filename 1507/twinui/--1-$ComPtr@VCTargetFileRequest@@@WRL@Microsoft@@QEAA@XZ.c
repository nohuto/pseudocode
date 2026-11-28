/*
 * XREFs of ??1?$ComPtr@VCTargetFileRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x180254E14
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDevicesFlowExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64_unsigned_short_const_(&___ptr64)[49]__::_1_::dtor$0 @ 0x180254CA8 (_Microsoft--WRL--Details--MakeAndInitialize_CDevicesFlowExperienceManager_IInspectable_IServiceP.c)
 *     _CDevicesFlowExperienceManager::s_TimerCallback_::_1_::dtor$0 @ 0x180255BCB (_CDevicesFlowExperienceManager--s_TimerCallback_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_CTargetFileRequest_Microsoft::WRL::WeakRef_&___ptr64__::_1_::dtor$0 @ 0x1803EC943 (_Microsoft--WRL--Details--Make_CTargetFileRequest_Microsoft--WRL--WeakRef_-___ptr64__--_1_--dtor.c)
 *     _CFileSavePickerUIBase::OnSaveFileRequested_::_1_::dtor$0 @ 0x1803EECB7 (_CFileSavePickerUIBase--OnSaveFileRequested_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILaunchableShellExperience@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803EEE00 (-Release@-$RuntimeClass@U-$InterfaceList@UIDeviceDiscoveryExperienceManager@Experie_ea_1803EEE00.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CTargetFileRequest>::~ComPtr<CTargetFileRequest>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(result);
  }
  return result;
}
