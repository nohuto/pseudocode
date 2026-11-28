/*
 * XREFs of ??0?$CSimpleRunnableTask@V_lambda_d8b896fca113f62320cbf8b7d3be77a0_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_d8b896fca113f62320cbf8b7d3be77a0_@@@Z @ 0x180371C90
 * Callers:
 *     ??$AddTask@V_lambda_d8b896fca113f62320cbf8b7d3be77a0_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_d8b896fca113f62320cbf8b7d3be77a0_@@@Z @ 0x180371B00 (--$AddTask@V_lambda_d8b896fca113f62320cbf8b7d3be77a0_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_d8.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18004DF58 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIRudeWindowManager@@U?$InterfaceList@UIGlobalRudeWindowManagerEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18037FE5C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_18037FE5C.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_d8b896fca113f62320cbf8b7d3be77a0_>::CSimpleRunnableTask<_lambda_d8b896fca113f62320cbf8b7d3be77a0_>(
        __int64 a1)
{
  __int64 v1; // r10
  __int64 v2; // r11
  __int64 *v3; // rdx
  __int64 v4; // rcx

  CRunnableTask::CRunnableTask(a1);
  *(_QWORD *)(v1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_d8b896fca113f62320cbf8b7d3be77a0_>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v1 + 16) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v1 + 24) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  v4 = *v3;
  *(_QWORD *)(v1 + 72) = *v3;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IRudeWindowManager,Microsoft::WRL::Details::InterfaceList<IGlobalRudeWindowManagerEvents,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v4);
  *(_BYTE *)(v1 + 80) = *(_BYTE *)(v2 + 8);
  *(_DWORD *)(v1 + 84) = *(_DWORD *)(v2 + 12);
  *(_DWORD *)(v1 + 88) = *(_DWORD *)(v2 + 16);
  return v1;
}
