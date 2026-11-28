/*
 * XREFs of ??0?$CSimpleRunnableTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_99b4b2013e46756a71150762bed8e206_@@@Z @ 0x18009F504
 * Callers:
 *     ??$AddTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_99b4b2013e46756a71150762bed8e206_@@@Z @ 0x18009F2FC (--$AddTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_99.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

_QWORD *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_99b4b2013e46756a71150762bed8e206_>::CSimpleRunnableTask<_lambda_99b4b2013e46756a71150762bed8e206_>(
        _QWORD *a1,
        __int64 a2)
{
  const struct AgileGitPtr *v4; // rdx

  CRunnableTask::CRunnableTask((__int64)a1);
  a1[1] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_ed6e1812a8021acbace2451d9d106345_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::`vftable'{for `IServiceProvider'};
  *a1 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_99b4b2013e46756a71150762bed8e206_>::`vftable'{for `IRunnableTask'};
  a1[2] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::`vftable'{for `IQueryContinue'};
  a1[3] = &CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  a1[4] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::`vftable'{for `ITestRunnableTask'};
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 9), v4);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 10), (const struct AgileGitPtr *)(a2 + 8));
  return a1;
}
