/*
 * XREFs of ??0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x1803FF6DC
 * Callers:
 *     ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Z @ 0x1803FAB50 (--$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Mic.c)
 *     _lambda_2b284a4874dffd21a9269c697d403052_::operator() @ 0x1804BA1FC (_lambda_2b284a4874dffd21a9269c697d403052_--operator().c)
 * Callees:
 *     ??0CPickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x1803B869C (--0CPickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z.c)
 */

CFilePickerInvoker *__fastcall CFilePickerInvoker::CFilePickerInvoker(
        CFilePickerInvoker *this,
        struct CPickerParameters *a2,
        struct CCallerInformation *a3,
        int a4)
{
  CPickerInvoker::CPickerInvoker(this, a2, a3, a4);
  *(_QWORD *)this = &CFilePickerInvoker::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &CAsyncForwarder<CFilePickerInvoker>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
