/*
 * XREFs of ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180063A94
 * Callers:
 *     ??$RunSync@V_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@CreationThreadDispatcher@@QEAAJV_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@Z @ 0x18000751C (--$RunSync@V_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 *     ??$RunSync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@Z @ 0x1800075CC (--$RunSync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180035EF0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ??1CProjectionManager@@UEAA@XZ @ 0x18012B26C (--1CProjectionManager@@UEAA@XZ.c)
 *     ??1?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD72C (--1-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InvokeBack@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1802038F0 (-InvokeBack@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x180445020 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 *     ?Run@?$CTaskWrapper@V_lambda_140f19c4cced291756e09f088d3860a7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180445DF0 (-Run@-$CTaskWrapper@V_lambda_140f19c4cced291756e09f088d3860a7_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180447800 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 *     _lambda_8f8f295ab618e8a9dfad49614671c0dd_::__lambda_8f8f295ab618e8a9dfad49614671c0dd_ @ 0x18044D588 (_lambda_8f8f295ab618e8a9dfad49614671c0dd_--__lambda_8f8f295ab618e8a9dfad49614671c0dd_.c)
 *     ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@PEAUIAsyncCallback@@@Z @ 0x18044D880 (-ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@P.c)
 *     ??$RunSync@V_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@Z @ 0x180499D84 (--$RunSync@V_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 *     ?s_TryBack@WinRTInAppBackHandler@@SAJPEAVAsyncCallResult@1@PEAUIApplicationView@@@Z @ 0x18049AD10 (-s_TryBack@WinRTInAppBackHandler@@SAJPEAVAsyncCallResult@1@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036FE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(char **a1, volatile int *a2)
{
  char *v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(char *, volatile int *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(char *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(char *))v4)(v2);
  }
  return result;
}
