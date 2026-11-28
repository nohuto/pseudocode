/*
 * XREFs of ??0CFolderPicker@@QEAA@XZ @ 0x1803FF7B4
 * Callers:
 *     ??$Make@VCFolderPicker@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFolderPicker@@@12@XZ @ 0x1803FAC20 (--$Make@VCFolderPicker@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFolderPicker@@@12@XZ.c)
 * Callees:
 *     ??0?$RuntimeClass@VCFilePicker@@UIFolderPicker@Pickers@Storage@Windows@@UIFolderPicker2@345@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1803FEC78 (--0-$RuntimeClass@VCFilePicker@@UIFolderPicker@Pickers@Storage@Windows@@UIFolderPicker2@345@VNil.c)
 */

CFolderPicker *__fastcall CFolderPicker::CFolderPicker(CFolderPicker *this)
{
  Microsoft::WRL::RuntimeClass<CFilePicker,Windows::Storage::Pickers::IFolderPicker,Windows::Storage::Pickers::IFolderPicker2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<CFilePicker,Windows::Storage::Pickers::IFolderPicker,Windows::Storage::Pickers::IFolderPicker2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)this = &CFolderPicker::`vftable'{for `CFilePicker'};
  *((_QWORD *)this + 2) = &CFolderPicker::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 3) = &CFolderPicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &CFolderPicker::`vftable'{for `IPickerInitializationInfo'};
  *((_QWORD *)this + 5) = &CFolderPicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 36) = &CFolderPicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker2,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 37) = &CFolderPicker::`vftable'{for `Windows::Storage::Pickers::IFolderPicker'};
  *((_QWORD *)this + 38) = &CFolderPicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker2,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
