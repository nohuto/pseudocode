/*
 * XREFs of ??1CVerbStateTask@@EEAA@XZ @ 0x1802792A4
 * Callers:
 *     ??_GCVerbStateTask@@EEAAPEAXI@Z @ 0x1802FE700 (--_GCVerbStateTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CVerbStateTask::~CVerbStateTask(CVerbStateTask *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CVerbStateTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CVerbStateTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CVerbStateTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CVerbStateTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CVerbStateTask::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)this + 9) = &CVerbStateTask::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  CoTaskMemFree(*((LPVOID *)this + 12));
  v2 = (HKEY)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v2 )
    RegCloseKey(v2);
  CRunnableTask::~CRunnableTask(this);
}
