/*
 * XREFs of _lambda_8f8f295ab618e8a9dfad49614671c0dd_::__lambda_8f8f295ab618e8a9dfad49614671c0dd_ @ 0x18044D588
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_8f8f295ab618e8a9dfad49614671c0dd_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18044D680 (--_E-$CTaskWrapper@V_lambda_8f8f295ab618e8a9dfad49614671c0dd_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@PEAUIAsyncCallback@@@Z @ 0x18044D880 (-ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180063A94 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIEDPNotificationHost@@U?$InterfaceList@UIPopupCommandHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F6290 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800F6290.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_8f8f295ab618e8a9dfad49614671c0dd_::__lambda_8f8f295ab618e8a9dfad49614671c0dd_(
        __int64 a1,
        volatile int *a2)
{
  __int64 result; // rax
  volatile int *v4; // rdx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, volatile int *); // rdi

  result = Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((char **)(a1 + 24), a2);
  v5 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v5 + 16LL);
    if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IEDPNotificationHost,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IEDPNotificationHost,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v5,
               v4);
    else
      return ((__int64 (__fastcall *)(__int64))v6)(v5);
  }
  return result;
}
