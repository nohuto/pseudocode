/*
 * XREFs of ??0CFileOpenPicker@@QEAA@XZ @ 0x1803FF44C
 * Callers:
 *     ??$Make@VCFileOpenPicker@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPicker@@@12@XZ @ 0x1803FAA00 (--$Make@VCFileOpenPicker@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFileOpenPicker@@@12@XZ.c)
 * Callees:
 *     ??0?$RuntimeClass@VCFilePicker@@UIFileOpenPicker@Pickers@Storage@Windows@@UIFileOpenPicker2@345@UIFileOpenPickerWithOperationId@345@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1803FEAE0 (--0-$RuntimeClass@VCFilePicker@@UIFileOpenPicker@Pickers@Storage@Windows@@UIFileOpenPicker2@345@.c)
 */

CFileOpenPicker *__fastcall CFileOpenPicker::CFileOpenPicker(CFileOpenPicker *this)
{
  Microsoft::WRL::RuntimeClass<CFilePicker,Windows::Storage::Pickers::IFileOpenPicker,Windows::Storage::Pickers::IFileOpenPicker2,Windows::Storage::Pickers::IFileOpenPickerWithOperationId,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<CFilePicker,Windows::Storage::Pickers::IFileOpenPicker,Windows::Storage::Pickers::IFileOpenPicker2,Windows::Storage::Pickers::IFileOpenPickerWithOperationId,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)this = &CFileOpenPicker::`vftable';
  *((_QWORD *)this + 2) = &CFileOpenPicker::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 3) = &CFileOpenPicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &CFileOpenPicker::`vftable'{for `IPickerInitializationInfo'};
  *((_QWORD *)this + 5) = &CFileOpenPicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 36) = &CFileOpenPicker::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 37) = &CFileOpenPicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPickerWithOperationId,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 38) = &CFileOpenPicker::`vftable'{for `Windows::Storage::Pickers::IFileOpenPicker2'};
  *((_QWORD *)this + 39) = &CFileOpenPicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPickerWithOperationId,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
