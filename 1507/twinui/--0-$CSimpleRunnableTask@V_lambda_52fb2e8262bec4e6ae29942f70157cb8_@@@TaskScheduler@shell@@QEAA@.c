/*
 * XREFs of ??0?$CSimpleRunnableTask@V_lambda_52fb2e8262bec4e6ae29942f70157cb8_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_52fb2e8262bec4e6ae29942f70157cb8_@@@Z @ 0x18050D3E0
 * Callers:
 *     ??$AddTask@V_lambda_52fb2e8262bec4e6ae29942f70157cb8_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_52fb2e8262bec4e6ae29942f70157cb8_@@@Z @ 0x18050CFD0 (--$AddTask@V_lambda_52fb2e8262bec4e6ae29942f70157cb8_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_52.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rdx

  CRunnableTask::CRunnableTask((__int64)a1);
  a1[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *a1 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_0322a7a085c667991139519ffb6fe76d_>::`vftable'{for `IRunnableTask'};
  a1[2] = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  a1[3] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  a1[4] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  a1[9] = *v4;
  a1[10] = v4[1];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 10);
  a1[11] = *(_QWORD *)(a2 + 16);
  return a1;
}
