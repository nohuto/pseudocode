/*
 * XREFs of ??0?$CSimpleRunnableTaskParam@V_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAA@AEBV_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18050D594
 * Callers:
 *     ??$AddTask@V_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAAJK$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@@Z @ 0x18050D130 (--$AddTask@V_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@V-$NativeString@V-$CoTaskMemPolicy@G@Inte.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

_QWORD *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_77cbd81e8499be7cc15f891dee8b6e4a_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::CSimpleRunnableTaskParam<_lambda_77cbd81e8499be7cc15f891dee8b6e4a_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 a1)
{
  _QWORD *v1; // rcx
  _QWORD *v2; // rdx
  __int64 *v3; // r8
  __int64 v4; // rax

  CRunnableTask::CRunnableTask(a1);
  v1[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *v1 = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_77cbd81e8499be7cc15f891dee8b6e4a_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IRunnableTask'};
  v1[2] = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  v1[3] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  v1[4] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  v1[9] = *v2;
  v1[11] = v3[1];
  v1[12] = v3[2];
  v4 = *v3;
  *v3 = 0LL;
  v3[2] = 0LL;
  v3[1] = 0LL;
  v1[10] = v4;
  return v1;
}
