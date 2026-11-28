/*
 * XREFs of ??$AddTask@V_lambda_600d8036b0df8c3bcfb6632fb6296c64_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_600d8036b0df8c3bcfb6632fb6296c64_@@@Z @ 0x180462858
 * Callers:
 *     ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x180463B68 (-_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask<_lambda_600d8036b0df8c3bcfb6632fb6296c64_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  unsigned int v6; // edi

  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    CRunnableTask::CRunnableTask((__int64)v4);
    v5[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
    *v5 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_600d8036b0df8c3bcfb6632fb6296c64_>::`vftable'{for `IRunnableTask'};
    v5[2] = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
    v5[3] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
    v5[4] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
    v5[9] = *a2;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v5,
           a1,
           a1,
           0x10000000);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
