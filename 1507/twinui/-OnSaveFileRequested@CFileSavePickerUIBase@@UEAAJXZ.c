/*
 * XREFs of ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x1803EEBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801052F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 *     ??$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequest@@@12@AEAVWeakRef@12@@Z @ 0x1803EC888 (--$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 *     ??$Make@VCTargetFileRequestedEventArgs@@PEAVCTargetFileRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequestedEventArgs@@@12@$$QEAPEAVCTargetFileRequest@@@Z @ 0x1803ECA3C (--$Make@VCTargetFileRequestedEventArgs@@PEAVCTargetFileRequest@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$QueueEventInvocation@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_effe55b5da38c76ba00e8a8fecbabe17_@@@STAThreadPool@@SAJV_lambda_effe55b5da38c76ba00e8a8fecbabe17_@@PEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803ECA98 (--$QueueEventInvocation@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambd.c)
 *     ??$TypedEventInvoker@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@PEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803ED110 (--$TypedEventInvoker@VCFileSavePickerUIBase@@U-$ITypedEventHandler@PEAVFileSavePick_ea_1803ED110.c)
 *     _lambda_effe55b5da38c76ba00e8a8fecbabe17_::_lambda_effe55b5da38c76ba00e8a8fecbabe17_ @ 0x1803ED46C (_lambda_effe55b5da38c76ba00e8a8fecbabe17_--_lambda_effe55b5da38c76ba00e8a8fecbabe17_.c)
 *     _lambda_effe55b5da38c76ba00e8a8fecbabe17_::_lambda_effe55b5da38c76ba00e8a8fecbabe17__0 @ 0x1803ED4D0 (_lambda_effe55b5da38c76ba00e8a8fecbabe17_--_lambda_effe55b5da38c76ba00e8a8fecbabe17__0.c)
 *     _lambda_effe55b5da38c76ba00e8a8fecbabe17_::__lambda_effe55b5da38c76ba00e8a8fecbabe17_ @ 0x1803EE02C (_lambda_effe55b5da38c76ba00e8a8fecbabe17_--__lambda_effe55b5da38c76ba00e8a8fecbabe17_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILaunchableShellExperience@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803EEE00 (-Release@-$RuntimeClass@U-$InterfaceList@UIDeviceDiscoveryExperienceManager@Experie_ea_1803EEE00.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFileSavePickerUIBase::OnSaveFileRequested(CFileSavePickerUIBase *this)
{
  unsigned int v1; // ebx
  volatile signed __int64 **v2; // rax
  volatile int *v3; // rdx
  volatile int *v4; // rbx
  volatile signed __int64 *v5; // rcx
  __int64 v6; // rax
  volatile int *v7; // rdx
  volatile int *v8; // rdx
  struct Windows::Storage::Pickers::Provider::ITargetFileRequest *v9; // rcx
  LPSTREAM *v11[3]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-20h] BYREF
  struct Windows::Storage::Pickers::Provider::ITargetFileRequest *v14; // [rsp+A0h] [rbp+20h] BYREF
  volatile signed __int64 *v15; // [rsp+A8h] [rbp+28h] BYREF
  struct Windows::Storage::Pickers::Provider::ITargetFileRequest *v16; // [rsp+B0h] [rbp+30h] BYREF
  volatile signed __int64 *v17; // [rsp+B8h] [rbp+38h] BYREF

  Microsoft::WRL::Details::Make<CTargetFileRequest,Microsoft::WRL::WeakRef &>((__int64 *)&v14, (_QWORD *)this + 2);
  if ( v14 )
  {
    v16 = v14;
    v2 = Microsoft::WRL::Details::Make<CTargetFileRequestedEventArgs,CTargetFileRequest *>(&v15, &v16);
    v4 = (volatile int *)*v2;
    v17 = *v2;
    *v2 = 0LL;
    v5 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        v5,
        v3);
    }
    if ( v4 )
    {
      TypedEventInvoker<CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>((__int64)v11);
      lambda_effe55b5da38c76ba00e8a8fecbabe17_::_lambda_effe55b5da38c76ba00e8a8fecbabe17__0(
        (__int64)v12,
        (__int64)v11,
        (__int64 *)&v14);
      v15 = (volatile signed __int64 *)v13;
      v6 = lambda_effe55b5da38c76ba00e8a8fecbabe17_::_lambda_effe55b5da38c76ba00e8a8fecbabe17_(
             (__int64)v13,
             (__int64)v12);
      v1 = STAThreadPool::QueueEventInvocation<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs,_lambda_effe55b5da38c76ba00e8a8fecbabe17_>(
             v6,
             v4);
      lambda_effe55b5da38c76ba00e8a8fecbabe17_::__lambda_effe55b5da38c76ba00e8a8fecbabe17_((__int64)v12, v7);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v11, v8);
    }
    else
    {
      v1 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  else
  {
    v1 = -2147024882;
  }
  v9 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v9);
  }
  return v1;
}
