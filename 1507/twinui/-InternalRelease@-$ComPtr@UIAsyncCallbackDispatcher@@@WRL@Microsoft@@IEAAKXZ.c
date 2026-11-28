/*
 * XREFs of ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062818
 * Callers:
 *     ??$RunSync@V_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@CreationThreadDispatcher@@QEAAJV_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@Z @ 0x18000751C (--$RunSync@V_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 *     ??$RunSync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@Z @ 0x1800075CC (--$RunSync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180007948 (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180035EF0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ @ 0x1800BEE98 (-RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ.c)
 *     ??1?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BDA64 (--1-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$RunSync@V_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@Z @ 0x180499D84 (--$RunSync@V_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchItemFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037580 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchItemFactory@@VNil@Details@WRL@Microsoft@@@Detai.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(_DWORD **a1, volatile int *a2)
{
  _DWORD *v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(_DWORD *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return v4(v2);
  }
  return result;
}
