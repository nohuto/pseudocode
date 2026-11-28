/*
 * XREFs of ??0?$CSimpleRunnableTaskParam@V_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_@@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@TaskScheduler@shell@@QEAA@AEBV_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_@@$$QEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x180410308
 * Callers:
 *     ??$AddTask@V_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_@@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@TaskScheduler@shell@@QEAAJK$$QEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEBV_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_@@@Z @ 0x18040EC2C (--$AddTask@V_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_@@V-$CMemString@UCMemString_PolicyCoTaskMem.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_,CMemString<CMemString_PolicyCoTaskMem>>::CSimpleRunnableTaskParam<_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_,CMemString<CMemString_PolicyCoTaskMem>>(
        __int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  _QWORD *v3; // r8
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rax
  __int64 result; // rax

  CRunnableTask::CRunnableTask(a1);
  *(_QWORD *)(v2 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v2 = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_,CMemString<CMemString_PolicyCoTaskMem>>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v2 + 16) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v2 + 24) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v2 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  v4 = *(volatile signed __int32 **)v1;
  *(_QWORD *)(v2 + 72) = *(_QWORD *)v1;
  if ( v4 )
    _InterlockedIncrement(v4);
  *(_DWORD *)(v2 + 80) = *(_DWORD *)(v1 + 8);
  v5 = *(volatile signed __int32 **)(v1 + 16);
  *(_QWORD *)(v2 + 88) = v5;
  if ( v5 )
    _InterlockedIncrement(v5);
  *(_QWORD *)(v2 + 96) = *v3;
  result = v2;
  *v3 = 0LL;
  return result;
}
