/*
 * XREFs of ??0CFileSavePicker@@QEAA@XZ @ 0x1803FF710
 * Callers:
 *     ??$Make@VCFileSavePicker@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePicker@@@12@XZ @ 0x1803FABC4 (--$Make@VCFileSavePicker@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFileSavePicker@@@12@XZ.c)
 * Callees:
 *     ??0?$RuntimeClass@VCFilePicker@@UIFileSavePicker@Pickers@Storage@Windows@@UIFileSavePicker2@345@UIFileSavePicker3@345@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1803FEBAC (--0-$RuntimeClass@VCFilePicker@@UIFileSavePicker@Pickers@Storage@Windows@@UIFileSavePicker2@345@.c)
 */

CFileSavePicker *__fastcall CFileSavePicker::CFileSavePicker(CFileSavePicker *this)
{
  CFileSavePicker *result; // rax

  Microsoft::WRL::RuntimeClass<CFilePicker,Windows::Storage::Pickers::IFileSavePicker,Windows::Storage::Pickers::IFileSavePicker2,Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<CFilePicker,Windows::Storage::Pickers::IFileSavePicker,Windows::Storage::Pickers::IFileSavePicker2,Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  *(_QWORD *)this = &CFileSavePicker::`vftable';
  *((_QWORD *)this + 2) = &CFileSavePicker::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 3) = &CFileSavePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &CFileSavePicker::`vftable'{for `IPickerInitializationInfo'};
  *((_QWORD *)this + 5) = &CFileSavePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 36) = &CFileSavePicker::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 37) = &CFileSavePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 38) = &CFileSavePicker::`vftable'{for `Windows::Storage::Pickers::IFileSavePicker2'};
  *((_QWORD *)this + 39) = &CFileSavePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_DWORD *)this + 12) = 1;
  return result;
}
