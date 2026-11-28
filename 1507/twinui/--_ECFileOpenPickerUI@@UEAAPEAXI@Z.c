/*
 * XREFs of ??_ECFileOpenPickerUI@@UEAAPEAXI@Z @ 0x1803D91F0
 * Callers:
 *     ??_ECFileOpenPickerUI@@WDA@EAAPEAXI@Z @ 0x180158DA0 (--_ECFileOpenPickerUI@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18012D568 (--1-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperation@PEAU-$IVectorView@PEAVContactInformation@C.c)
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x1803D8B10 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CFileOpenPickerUI *__fastcall CFileOpenPickerUI::`vector deleting destructor'(
        CFileOpenPickerUI *this,
        volatile int *a2)
{
  char v2; // bl
  volatile int *v4; // rdx

  v2 = (char)a2;
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase((CFileOpenPickerUI *)((char *)this + 32), a2);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    (__int64)this,
    v4);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
