/*
 * XREFs of ??0CImmersiveLauncherPathCompleteTask@@QEAA@XZ @ 0x18027F254
 * Callers:
 *     ?_SubmitAutoCompleteTask@CUNCBar@@IEAAJPEBG@Z @ 0x180437574 (-_SubmitAutoCompleteTask@CUNCBar@@IEAAJPEBG@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CImmersiveLauncherPathCompleteTask *__fastcall CImmersiveLauncherPathCompleteTask::CImmersiveLauncherPathCompleteTask(
        CImmersiveLauncherPathCompleteTask *this)
{
  __int64 v1; // rcx
  CImmersiveLauncherPathCompleteTask *result; // rax

  CRunnableTask::CRunnableTask((__int64)this);
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_DWORD *)(v1 + 120) = -1;
  *(GUID *)(v1 + 104) = CLSID_StartMenuPathCompleteProvider;
  *(_DWORD *)(v1 + 124) = 0;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 0LL;
  *(_QWORD *)v1 = &CImmersiveLauncherPathCompleteTask::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v1 + 16) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v1 + 24) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  result = (CImmersiveLauncherPathCompleteTask *)v1;
  *(_BYTE *)(v1 + 160) = 0;
  *(_QWORD *)(v1 + 168) = 0LL;
  *(_QWORD *)(v1 + 176) = 0LL;
  return result;
}
