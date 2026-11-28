/*
 * XREFs of ??_ECFileSavePickerUI@@UEAAPEAXI@Z @ 0x1803D93E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18012D568 (--1-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperation@PEAU-$IVectorView@PEAVContactInformation@C.c)
 *     ??1CFileSavePickerUIBase@@QEAA@XZ @ 0x1803D8BD0 (--1CFileSavePickerUIBase@@QEAA@XZ.c)
 */

CFileSavePickerUI *__fastcall CFileSavePickerUI::`vector deleting destructor'(
        CFileSavePickerUI *this,
        volatile int *a2)
{
  char v3; // bl
  volatile int *v4; // rdx

  v3 = (char)a2;
  CFileSavePickerUIBase::~CFileSavePickerUIBase((CFileSavePickerUI *)((char *)this + 32), a2);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    (__int64)this,
    v4);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
