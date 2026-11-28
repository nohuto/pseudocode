/*
 * XREFs of ??1CImmersiveLauncherSearchTaskBase@@UEAA@XZ @ 0x18027F35C
 * Callers:
 *     ??1CImmersiveLauncherPathCompleteTask@@UEAA@XZ @ 0x18027F2F0 (--1CImmersiveLauncherPathCompleteTask@@UEAA@XZ.c)
 *     ??_ECImmersiveLauncherSearchTaskBase@@UEAAPEAXI@Z @ 0x18027F460 (--_ECImmersiveLauncherSearchTaskBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@?$CDPA_Base@UIPropertyStoreCache@@V?$CTContainer_PolicyRelease@UIPropertyStoreCache@@@@@@QEAAHXZ @ 0x18027D358 (-Destroy@-$CDPA_Base@UIPropertyStoreCache@@V-$CTContainer_PolicyRelease@UIPropertyStoreCache@@@@.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180517570 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

void __fastcall CImmersiveLauncherSearchTaskBase::~CImmersiveLauncherSearchTaskBase(
        CImmersiveLauncherSearchTaskBase *this)
{
  struct _DPA **v2; // rdi
  volatile int *v3; // rdx

  *(_QWORD *)this = &CImmersiveLauncherSearchTaskBase::`vftable'{for `IRunnableTask'};
  v2 = (struct _DPA **)((char *)this + 72);
  *((_QWORD *)this + 1) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  CDPA_Base<IPropertyStoreCache,CTContainer_PolicyRelease<IPropertyStoreCache>>::Destroy((struct _DPA **)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  CoTaskMemFree(*((LPVOID *)this + 12));
  CoTaskMemFree(*((LPVOID *)this + 11));
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)this + 10, v3);
  if ( *v2 && !IsProcessShutdownInProgress() )
    CDPA_Base<IPropertyStoreCache,CTContainer_PolicyRelease<IPropertyStoreCache>>::Destroy(v2);
  CRunnableTask::~CRunnableTask(this);
}
