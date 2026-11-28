/*
 * XREFs of ??0?$CSimpleRunnableTask@V_lambda_18e866cb5d0754af39de133a62c1cca6_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_18e866cb5d0754af39de133a62c1cca6_@@@Z @ 0x180547D60
 * Callers:
 *     ??$AddTask@V_lambda_18e866cb5d0754af39de133a62c1cca6_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_18e866cb5d0754af39de133a62c1cca6_@@@Z @ 0x180547A6C (--$AddTask@V_lambda_18e866cb5d0754af39de133a62c1cca6_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_18.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_18e866cb5d0754af39de133a62c1cca6_>::CSimpleRunnableTask<_lambda_18e866cb5d0754af39de133a62c1cca6_>(
        _QWORD *a1)
{
  _QWORD *v2; // rdx
  __int64 v3; // rax

  CRunnableTask::CRunnableTask((__int64)a1);
  a1[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *a1 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_18e866cb5d0754af39de133a62c1cca6_>::`vftable'{for `IRunnableTask'};
  a1[2] = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  a1[3] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  a1[4] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  a1[9] = *v2;
  v3 = v2[1];
  a1[10] = v3;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 32));
  a1[11] = v2[2];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 11);
  return a1;
}
