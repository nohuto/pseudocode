/*
 * XREFs of ??1CLibraryAddLocationTask@@QEAA@XZ @ 0x180528DB4
 * Callers:
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x180528E30 (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x18051BBD8 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 */

void __fastcall CLibraryAddLocationTask::~CLibraryAddLocationTask(CLibraryAddLocationTask *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  ILFree(*((LPITEMIDLIST *)this + 2));
  ILFree(*((LPITEMIDLIST *)this + 3));
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((CLibraryAddLocationTask *)((char *)this + 40));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
}
