/*
 * XREFs of _lambda_effe55b5da38c76ba00e8a8fecbabe17_::__lambda_effe55b5da38c76ba00e8a8fecbabe17_ @ 0x1803EE02C
 * Callers:
 *     ??$QueueEventInvocation@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_effe55b5da38c76ba00e8a8fecbabe17_@@@STAThreadPool@@SAJV_lambda_effe55b5da38c76ba00e8a8fecbabe17_@@PEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803ECA98 (--$QueueEventInvocation@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambd.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_effe55b5da38c76ba00e8a8fecbabe17____::_1_::dtor$0 @ 0x1803ECB3C (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ITargetFileRequestedEv.c)
 *     _lambda_6db484f372502f0b16464aa710b14814_::__lambda_6db484f372502f0b16464aa710b14814_ @ 0x1803EE004 (_lambda_6db484f372502f0b16464aa710b14814_--__lambda_6db484f372502f0b16464aa710b14814_.c)
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x1803EEBC0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 *     _CFileSavePickerUIBase::OnSaveFileRequested_::_1_::dtor$4 @ 0x1803EECE7 (_CFileSavePickerUIBase--OnSaveFileRequested_--_1_--dtor$4.c)
 *     _CFileSavePickerUIBase::OnSaveFileRequested_::_1_::dtor$5 @ 0x1803EECF3 (_CFileSavePickerUIBase--OnSaveFileRequested_--_1_--dtor$5.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILaunchableShellExperience@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803EEE00 (-Release@-$RuntimeClass@U-$InterfaceList@UIDeviceDiscoveryExperienceManager@Experie_ea_1803EEE00.c)
 */

unsigned int __fastcall lambda_effe55b5da38c76ba00e8a8fecbabe17_::__lambda_effe55b5da38c76ba00e8a8fecbabe17_(
        __int64 a1,
        volatile int *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v3);
  }
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)a1, a2);
}
