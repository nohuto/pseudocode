/*
 * XREFs of ??0?$CSimpleRunnableTask@V_lambda_04029630d9e1a7ce032e2fd241219ff1_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_04029630d9e1a7ce032e2fd241219ff1_@@@Z @ 0x18050D35C
 * Callers:
 *     ??$AddTask@V_lambda_04029630d9e1a7ce032e2fd241219ff1_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_04029630d9e1a7ce032e2fd241219ff1_@@@Z @ 0x18050CE70 (--$AddTask@V_lambda_04029630d9e1a7ce032e2fd241219ff1_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_04.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_04029630d9e1a7ce032e2fd241219ff1_>::CSimpleRunnableTask<_lambda_04029630d9e1a7ce032e2fd241219ff1_>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rdx

  CRunnableTask::CRunnableTask(a1);
  *(_QWORD *)(a1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)a1 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_04029630d9e1a7ce032e2fd241219ff1_>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 16) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(a1 + 72) = *v4;
  *(_QWORD *)(a1 + 80) = v4[1];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 80));
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 24);
  return a1;
}
