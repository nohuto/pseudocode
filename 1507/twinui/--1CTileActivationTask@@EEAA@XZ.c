/*
 * XREFs of ??1CTileActivationTask@@EEAA@XZ @ 0x1802A8134
 * Callers:
 *     ??_GCTileActivationTask@@EEAAPEAXI@Z @ 0x1802A81F0 (--_GCTileActivationTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTileActivationTask::~CTileActivationTask(CTileActivationTask *this, volatile int *a2)
{
  volatile int *v3; // rdx

  *(_QWORD *)this = &CTileActivationTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)this + 16, a2);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)this + 15, v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
  CRunnableTask::~CRunnableTask(this);
}
