/*
 * XREFs of ??0?$CSimpleRunnableTask@V_lambda_d5fde37a4363056cfd2a715553a65bdd_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_d5fde37a4363056cfd2a715553a65bdd_@@@Z @ 0x180364660
 * Callers:
 *     ??$AddTask@V_lambda_d5fde37a4363056cfd2a715553a65bdd_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_d5fde37a4363056cfd2a715553a65bdd_@@@Z @ 0x180363E98 (--$AddTask@V_lambda_d5fde37a4363056cfd2a715553a65bdd_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_d5.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_d5fde37a4363056cfd2a715553a65bdd_>::CSimpleRunnableTask<_lambda_d5fde37a4363056cfd2a715553a65bdd_>(
        _QWORD *a1)
{
  _QWORD *v2; // rdx

  CRunnableTask::CRunnableTask((__int64)a1);
  a1[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *a1 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_d5fde37a4363056cfd2a715553a65bdd_>::`vftable'{for `IRunnableTask'};
  a1[2] = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  a1[3] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  a1[4] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  a1[9] = *v2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 9);
  return a1;
}
