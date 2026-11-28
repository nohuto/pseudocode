/*
 * XREFs of ??1CTargetFileRequest@@UEAA@XZ @ 0x1802A4AFC
 * Callers:
 *     ??_ECTargetFileRequest@@UEAAPEAXI@Z @ 0x1802A4F70 (--_ECTargetFileRequest@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1802A4B4C (--1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 */

void __fastcall CTargetFileRequest::~CTargetFileRequest(CTargetFileRequest *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 52);
  CoTaskMemFree(*((LPVOID *)this + 51));
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider((CTargetFileRequest *)((char *)this + 72));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>((__int64)this);
}
