/*
 * XREFs of ??$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequest@@@12@AEAVWeakRef@12@@Z @ 0x1803EC888
 * Callers:
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x1803EEBC0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1803EDC20 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILaunchableShellExperience@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803EEE00 (-Release@-$RuntimeClass@U-$InterfaceList@UIDeviceDiscoveryExperienceManager@Experie_ea_1803EEE00.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<CTargetFileRequest,Microsoft::WRL::WeakRef &>(
        __int64 *a1,
        _QWORD *a2)
{
  void *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x190uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Microsoft::WRL::WeakRef::WeakRef(&v8, a2);
    v6 = CTargetFileRequest::CTargetFileRequest(v4, v5);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(*a1);
    *a1 = v6;
  }
  return a1;
}
