/*
 * XREFs of ??0?$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@QEAA@AEBV_lambda_f68f68826bdf95a119de4176e65d829a_@@$$QEAH@Z @ 0x18004E16C
 * Callers:
 *     ??$AddTask@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_lambda_f68f68826bdf95a119de4176e65d829a_@@@Z @ 0x18004E2A4 (--$AddTask@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_l.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplicationManager@@@WRL@Microsoft@@IEBAXXZ @ 0x18004EB14 (-InternalAddRef@-$ComPtr@UIImmersiveApplicationManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  const struct AgileGitPtr *v6; // rdx

  CRunnableTask::CRunnableTask(a1);
  *(_QWORD *)(a1 + 8) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_ed6e1812a8021acbace2451d9d106345_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::`vftable'{for `IServiceProvider'};
  *(_QWORD *)a1 = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 16) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::`vftable'{for `ITestRunnableTask'};
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 72), v6);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 8);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 88), (const struct AgileGitPtr *)(a2 + 16));
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 96), (const struct AgileGitPtr *)(a2 + 24));
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 40);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 112);
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 48);
  Microsoft::WRL::ComPtr<IImmersiveApplicationManager>::InternalAddRef();
  *(_BYTE *)(a1 + 128) = *(_BYTE *)(a2 + 56);
  *(_DWORD *)(a1 + 136) = *a3;
  return a1;
}
