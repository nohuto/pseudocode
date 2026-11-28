/*
 * XREFs of ??0?$CSimpleRunnableTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@Z @ 0x18000B29C
 * Callers:
 *     ??$AddTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@Z @ 0x18000B170 (--$AddTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_9b.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_9b87b94970d3e66af3d980bca7c40f0c_>::CSimpleRunnableTask<_lambda_9b87b94970d3e66af3d980bca7c40f0c_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdx

  CRunnableTask::CRunnableTask();
  *(_QWORD *)(a1 + 8) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_ed6e1812a8021acbace2451d9d106345_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::`vftable'{for `IServiceProvider'};
  *(_QWORD *)a1 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_9b87b94970d3e66af3d980bca7c40f0c_>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 16) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::`vftable'{for `ITestRunnableTask'};
  *(_DWORD *)(a1 + 72) = *(_DWORD *)v4;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(v4 + 8);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 80);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 88);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 24);
  return a1;
}
