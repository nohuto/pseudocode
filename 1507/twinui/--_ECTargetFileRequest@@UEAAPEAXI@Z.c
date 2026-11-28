/*
 * XREFs of ??_ECTargetFileRequest@@UEAAPEAXI@Z @ 0x1803EE300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@U?$InterfaceList@V?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803E86B4 (--1-$RuntimeClass@U-$InterfaceList@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@U-.c)
 *     ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1803EE080 (--1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
CTargetFileRequest *__fastcall CTargetFileRequest::`vector deleting destructor'(CTargetFileRequest *this, char a2)
{
  volatile int *v4; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 49);
  CoTaskMemFree(*((LPVOID *)this + 48));
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider((volatile signed __int32 **)this + 8);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)this + 7);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ICurrentLocationRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ICurrentLocationRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    (__int64)this,
    v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
