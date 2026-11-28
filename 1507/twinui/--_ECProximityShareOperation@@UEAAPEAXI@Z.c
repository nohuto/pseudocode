/*
 * XREFs of ??_ECProximityShareOperation@@UEAAPEAXI@Z @ 0x1805A5FB0
 * Callers:
 *     ??_ECProximityShareOperation@@WBA@EAAPEAXI@Z @ 0x180162340 (--_ECProximityShareOperation@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1800069D4 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18012D568 (--1-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperation@PEAU-$IVectorView@PEAVContactInformation@C.c)
 */

CProximityShareOperation *__fastcall CProximityShareOperation::`vector deleting destructor'(
        CProximityShareOperation *this,
        char a2)
{
  volatile int *v4; // rdx
  CAgileObjectContainer *v5; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  v5 = (CAgileObjectContainer *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    *((_QWORD *)this + 6) = 0LL;
    CAgileObjectContainer::Release(v5);
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    (__int64)this + 16,
    v4);
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
