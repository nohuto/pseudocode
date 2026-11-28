/*
 * XREFs of ??0CTileActivationTask@@QEAA@QEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x1802A80AC
 * Callers:
 *     ?_CreateActivationTask@CTileExecuteHostBase@@IEAAJQEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIShellItem@@PEBG4@Z @ 0x1802A8268 (-_CreateActivationTask@CTileExecuteHostBase@@IEAAJQEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TIL.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

__int64 __fastcall CTileActivationTask::CTileActivationTask(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  int v3; // r8d
  __int64 v4; // rdx
  int v5; // r9d

  CRunnableTask::CRunnableTask(a1);
  *(_QWORD *)(v1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CTileActivationTask::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v1 + 16) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v1 + 24) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_QWORD *)(v1 + 120) = 0LL;
  *(_QWORD *)(v1 + 128) = 0LL;
  result = v1;
  *(_DWORD *)(v1 + 136) = v3;
  *(_QWORD *)(v1 + 144) = v4;
  *(_DWORD *)(v1 + 152) = v5;
  return result;
}
