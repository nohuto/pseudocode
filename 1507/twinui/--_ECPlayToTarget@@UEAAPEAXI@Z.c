/*
 * XREFs of ??_ECPlayToTarget@@UEAAPEAXI@Z @ 0x18047B460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$InterfaceList@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18047B148 (--1-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIPlayToTarget@Inter.c)
 */

CPlayToTarget *__fastcall CPlayToTarget::`vector deleting destructor'(CPlayToTarget *this, char a2)
{
  volatile int *v4; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  WindowsDeleteString(*((HSTRING *)this + 13));
  *((_QWORD *)this + 13) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 12));
  *((_QWORD *)this + 12) = 0LL;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
    (__int64)this,
    v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
