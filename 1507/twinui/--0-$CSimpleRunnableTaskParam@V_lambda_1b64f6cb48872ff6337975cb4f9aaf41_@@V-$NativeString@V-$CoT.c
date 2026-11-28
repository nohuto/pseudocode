/*
 * XREFs of ??0?$CSimpleRunnableTaskParam@V_lambda_1b64f6cb48872ff6337975cb4f9aaf41_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAA@AEBV_lambda_1b64f6cb48872ff6337975cb4f9aaf41_@@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18050D460
 * Callers:
 *     ??$AddTask@V_lambda_1b64f6cb48872ff6337975cb4f9aaf41_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAAJK$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV_lambda_1b64f6cb48872ff6337975cb4f9aaf41_@@@Z @ 0x18050CF1C (--$AddTask@V_lambda_1b64f6cb48872ff6337975cb4f9aaf41_@@V-$NativeString@V-$CoTaskMemPolicy@G@Inte.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  _OWORD *v2; // rdx
  __int64 *v3; // r8
  __int64 v4; // rax

  CRunnableTask::CRunnableTask(a1);
  *(_QWORD *)(v1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v1 + 16) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v1 + 24) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  *(_OWORD *)(v1 + 72) = *v2;
  *(_QWORD *)(v1 + 96) = v3[1];
  *(_QWORD *)(v1 + 104) = v3[2];
  v4 = *v3;
  *v3 = 0LL;
  v3[2] = 0LL;
  v3[1] = 0LL;
  *(_QWORD *)(v1 + 88) = v4;
  return v1;
}
