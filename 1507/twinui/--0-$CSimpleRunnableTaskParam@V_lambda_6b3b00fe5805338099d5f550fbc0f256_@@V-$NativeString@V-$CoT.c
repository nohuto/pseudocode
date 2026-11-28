/*
 * XREFs of ??0?$CSimpleRunnableTaskParam@V_lambda_6b3b00fe5805338099d5f550fbc0f256_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAA@AEBV_lambda_6b3b00fe5805338099d5f550fbc0f256_@@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18050D4DC
 * Callers:
 *     ??$AddTask@V_lambda_6b3b00fe5805338099d5f550fbc0f256_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAAJK$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV_lambda_6b3b00fe5805338099d5f550fbc0f256_@@@Z @ 0x18050D07C (--$AddTask@V_lambda_6b3b00fe5805338099d5f550fbc0f256_@@V-$NativeString@V-$CoTaskMemPolicy@G@Inte.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x180013148 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_6b3b00fe5805338099d5f550fbc0f256_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::CSimpleRunnableTaskParam<_lambda_6b3b00fe5805338099d5f550fbc0f256_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  _QWORD *v5; // rdx
  __int64 v6; // rax

  CRunnableTask::CRunnableTask(a1);
  *(_QWORD *)(a1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)a1 = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_6b3b00fe5805338099d5f550fbc0f256_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 16) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(a1 + 72) = *v5;
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)(a1 + 80),
    v5 + 1);
  *(_QWORD *)(a1 + 80) = &MTCUITelemetry::MTCUIMetadataPressed::`vftable';
  *(_QWORD *)(a1 + 408) = a3[1];
  *(_QWORD *)(a1 + 416) = a3[2];
  v6 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 400) = v6;
  return a1;
}
