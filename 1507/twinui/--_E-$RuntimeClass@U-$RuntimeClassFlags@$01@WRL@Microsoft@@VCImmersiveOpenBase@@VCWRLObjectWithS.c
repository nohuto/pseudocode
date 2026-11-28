/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@VCWRLObjectWithSite@@UIInitializeWithPropertyStore@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180285070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveOpenBase@@QEAA@XZ @ 0x180028D5C (--1CImmersiveOpenBase@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CImmersiveOpenBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,CWRLObjectWithSite,IInitializeWithPropertyStore,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        CImmersiveOpenBase *this,
        volatile int *a2)
{
  char v3; // bl

  *((_DWORD *)this + 33) = -1073741823;
  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 14, a2);
  CImmersiveOpenBase::~CImmersiveOpenBase(this);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
