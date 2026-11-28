/*
 * XREFs of ??0?$StaIfSupportedThreadPoolActivationFactory@VCFileOpenPicker@@$0A@UIFileOpenPickerStatics@Pickers@Storage@Windows@@@@QEAA@XZ @ 0x1803FEF78
 * Callers:
 *     ??$MakeAndInitialize@VCFileOpenPickerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCFileOpenPickerStatics@@@Z @ 0x1803FBAAC (--$MakeAndInitialize@VCFileOpenPickerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCFileOpenPick.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>::StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>(
        __int64 a1)
{
  *(_QWORD *)a1 = &StaIfSupportedThreadPoolFactoryBase<CFileSavePicker,0>::`vftable';
  (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                       + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::ActivationFactory<Windows::Storage::Pickers::IFileOpenPickerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::`vftable'{for `IActivationFactory'};
  *(_QWORD *)(a1 + 16) = &StaThreadPoolActivationFactoryWithInitialize<CFileOpenPicker,Windows::Storage::Pickers::IFileOpenPickerStatics>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPickerStatics,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 4;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>::`vftable';
  *(_QWORD *)(a1 + 8) = &CFileOpenPickerStatics::`vftable'{for `IActivationFactory'};
  *(_QWORD *)(a1 + 16) = &StaThreadPoolActivationFactoryWithInitialize<CFileOpenPicker,Windows::Storage::Pickers::IFileOpenPickerStatics>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPickerStatics,Microsoft::WRL::Details::Nil>,1,0>'};
  return a1;
}
