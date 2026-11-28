/*
 * XREFs of ??$MakeAndInitialize@VCFileOpenPickerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCFileOpenPickerStatics@@@Z @ 0x1803FBAAC
 * Callers:
 *     ??$CreateActivationFactory@VCFileOpenPickerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803F9280 (--$CreateActivationFactory@VCFileOpenPickerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?AddRef@?$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801D3900 (-AddRef@-$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Wind.c)
 *     ?Release@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180377430 (-Release@-$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Window.c)
 *     ??0?$StaIfSupportedThreadPoolActivationFactory@VCFileOpenPicker@@$0A@UIFileOpenPickerStatics@Pickers@Storage@Windows@@@@QEAA@XZ @ 0x1803FEF78 (--0-$StaIfSupportedThreadPoolActivationFactory@VCFileOpenPicker@@$0A@UIFileOpenPickerStatics@Pic.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerStatics,CFileOpenPickerStatics>(
        _QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  volatile int *v5; // rdx
  unsigned int v6; // ebx
  volatile int *v7; // rdx
  void *v9; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp+10h]
  _QWORD *v11; // [rsp+60h] [rbp+18h]
  _QWORD *v12; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  v9 = v3;
  v11 = v3;
  if ( v3 )
  {
    v12 = v3;
    StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>::StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>(v3);
    *v4 = &StaThreadPoolActivationFactoryWithInitialize<CFolderPicker,Microsoft::WRL::Details::Nil>::`vftable'{for `StaIfSupportedThreadPoolFactoryBase<CFolderPicker,0>'};
    v4[1] = &CFileOpenPickerStatics::`vftable'{for `IActivationFactory'};
    v4[2] = &StaThreadPoolActivationFactoryWithInitialize<CFileOpenPicker,Windows::Storage::Pickers::IFileOpenPickerStatics>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPickerStatics,Microsoft::WRL::Details::Nil>,1,0>'};
    *v4 = &StaThreadPoolActivationFactoryWithInitialize<CFolderPicker,Microsoft::WRL::Details::Nil>::`vftable'{for `StaIfSupportedThreadPoolFactoryBase<CFolderPicker,0>'};
    v4[1] = &CFileOpenPickerStatics::`vftable'{for `IActivationFactory'};
    v4[2] = &CFileOpenPickerStatics::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPickerStatics,Microsoft::WRL::Details::Nil>,1,0>'};
    v2 = v4;
    v10 = v4;
    v9 = 0LL;
    Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
      (__int64)(v4 + 1),
      v5);
    *a1 = v4;
    v6 = 0;
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v9);
  if ( v2 )
  {
    v10 = 0LL;
    Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
      (_BYTE *)v2 + 8,
      v7);
  }
  return v6;
}
