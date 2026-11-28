/*
 * XREFs of ??$AddTask@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@QEAAJK$$QEAV?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@AEBV_lambda_ed6e1812a8021acbace2451d9d106345_@@@Z @ 0x18009F3B4
 * Callers:
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1800A5994 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18004DE50 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask<_lambda_ed6e1812a8021acbace2451d9d106345_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  CRunnableTask *v5; // rax
  CRunnableTask *v6; // rsi
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(CRunnableTask *); // rdi

  v5 = (CRunnableTask *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CRunnableTask::CRunnableTask((__int64)v5);
    *((_QWORD *)v6 + 1) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_ed6e1812a8021acbace2451d9d106345_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::`vftable'{for `IServiceProvider'};
    *(_QWORD *)v6 = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_ed6e1812a8021acbace2451d9d106345_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v6 + 2) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v6 + 3) = &CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v6 + 4) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v6 + 10) = 0LL;
    v7 = *a3;
    *a3 = 0LL;
    *((_QWORD *)v6 + 10) = v7;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, CRunnableTask *, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v6,
           a1,
           a1,
           0x10000000);
    v9 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)v6 + 16LL);
    if ( v9 == CRunnableTask::Release )
      CRunnableTask::Release(v6);
    else
      v9(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
