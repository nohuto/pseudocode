/*
 * XREFs of ??1CGetCommandStateTask@@EEAA@XZ @ 0x1803A0640
 * Callers:
 *     ??_GCGetCommandStateTask@@EEAAPEAXI@Z @ 0x1803A0860 (--_GCGetCommandStateTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CGetCommandStateTask::~CGetCommandStateTask(CGetCommandStateTask *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CGetCommandStateTask::`vftable';
  ILFree(*((LPITEMIDLIST *)this + 8));
  ILFree(*((LPITEMIDLIST *)this + 9));
  ILFree(*((LPITEMIDLIST *)this + 10));
  v2 = (HKEY)*((_QWORD *)this + 16);
  if ( v2 )
    RegCloseKey(v2);
  CoTaskMemFree(*((LPVOID *)this + 17));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
