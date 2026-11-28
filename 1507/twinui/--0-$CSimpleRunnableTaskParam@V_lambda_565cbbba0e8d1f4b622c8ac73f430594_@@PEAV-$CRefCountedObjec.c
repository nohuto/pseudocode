/*
 * XREFs of ??0?$CSimpleRunnableTaskParam@V_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@QEAA@AEBV_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@$$QEAPEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@Z @ 0x180371D0C
 * Callers:
 *     ??$AddTask@V_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@QEAAJK$$QEAPEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@AEBV_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@@Z @ 0x180371A4C (--$AddTask@V_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@PEAV-$CRefCountedObject@ULauncherTipMenuC.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z @ 0x180371E0C (--0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v6; // rdx

  CRunnableTask::CRunnableTask(a1);
  *(_QWORD *)(a1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)a1 = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 16) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(a1 + 72) = *v6;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 72));
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::LauncherTipContextMenuExecuteCommand(
    (CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)(a1 + 80),
    (const struct CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)(a2 + 8));
  *(_BYTE *)(a1 + 400) = *(_BYTE *)(a2 + 328);
  *(_QWORD *)(a1 + 408) = *a3;
  return a1;
}
