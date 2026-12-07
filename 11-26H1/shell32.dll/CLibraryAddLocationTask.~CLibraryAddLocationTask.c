/*
 * XREFs of ??1CLibraryAddLocationTask@@QEAA@XZ
 * Callers:
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z
 * Callees:
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CLibraryAddLocationTask::~CLibraryAddLocationTask(CLibraryAddLocationTask *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  ILFree(*((LPITEMIDLIST *)this + 2));
  ILFree(*((LPITEMIDLIST *)this + 3));
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((volatile signed __int32 **)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
}
