/*
 * XREFs of ??1CImmersiveLauncherPathCompleteTask@@UEAA@XZ @ 0x18027F2F0
 * Callers:
 *     ??_GCImmersiveLauncherPathCompleteTask@@UEAAPEAXI@Z @ 0x18027F420 (--_GCImmersiveLauncherPathCompleteTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveLauncherPathCompleteTask::~CImmersiveLauncherPathCompleteTask(
        CImmersiveLauncherPathCompleteTask *this)
{
  *(_QWORD *)this = &CImmersiveLauncherPathCompleteTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  CoTaskMemFree(*((LPVOID *)this + 22));
  CoTaskMemFree(*((LPVOID *)this + 21));
  CImmersiveLauncherSearchTaskBase::~CImmersiveLauncherSearchTaskBase(this);
}
