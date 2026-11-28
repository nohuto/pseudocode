/*
 * XREFs of ??0CPickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x1803B869C
 * Callers:
 *     ??$Make@VCPickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEAH@Z @ 0x1803B23B0 (--$Make@VCPickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEAH@Details@WRL@Microso.c)
 *     ??0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x1803FF6DC (--0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@QEAA@XZ @ 0x1803B7008 (--0-$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345.c)
 */

CPickerInvoker *__fastcall CPickerInvoker::CPickerInvoker(
        CPickerInvoker *this,
        struct CPickerParameters *a2,
        struct CCallerInformation *a3,
        int a4)
{
  CPickerInvoker *result; // rax

  Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  *((_QWORD *)this + 4) = a2;
  *(_QWORD *)this = &CFilePickerInvoker::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &CAsyncForwarder<CFilePickerInvoker>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 5) = a3;
  *((_QWORD *)this + 6) = 0LL;
  *((_BYTE *)this + 64) = 0;
  *((_QWORD *)this + 7) = 0LL;
  result = this;
  *((_DWORD *)this + 17) = a4;
  return result;
}
