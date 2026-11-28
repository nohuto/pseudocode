/*
 * XREFs of ??0?$CSimpleRunnableTask@V_lambda_8d43b67ac38d46eb34209564acef70f1_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_8d43b67ac38d46eb34209564acef70f1_@@@Z @ 0x180410280
 * Callers:
 *     ??$AddTask@V_lambda_8d43b67ac38d46eb34209564acef70f1_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_8d43b67ac38d46eb34209564acef70f1_@@@Z @ 0x18040ECE4 (--$AddTask@V_lambda_8d43b67ac38d46eb34209564acef70f1_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_8d.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

_QWORD *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_8d43b67ac38d46eb34209564acef70f1_>::CSimpleRunnableTask<_lambda_8d43b67ac38d46eb34209564acef70f1_>(
        _QWORD *a1,
        __int64 a2)
{
  volatile signed __int32 **v4; // rdx
  volatile signed __int32 *v5; // rax

  CRunnableTask::CRunnableTask((__int64)a1);
  a1[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *a1 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_8d43b67ac38d46eb34209564acef70f1_>::`vftable'{for `IRunnableTask'};
  a1[2] = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  a1[3] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  a1[4] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  v5 = *v4;
  a1[9] = *v4;
  if ( v5 )
    _InterlockedIncrement(v5);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 10), (const struct AgileGitPtr *)(v4 + 1));
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 11), (const struct AgileGitPtr *)(a2 + 16));
  return a1;
}
