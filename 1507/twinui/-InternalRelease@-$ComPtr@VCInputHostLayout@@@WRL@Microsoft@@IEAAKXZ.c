/*
 * XREFs of ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EF904
 * Callers:
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1800A4F30 (--_G-$CSimpleRunnableTaskParam@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V-$CAutoMemPtr@UIHM_P.c)
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800A4FD0 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1800A5994 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 *     ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EF87C (--$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIInputHostLayout@@U?$InterfaceList@UIInputHostManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005BB10 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_18005BB10.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(volatile int **a1)
{
  volatile int *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IInputHostLayout,Microsoft::WRL::Details::InterfaceList<IInputHostManager,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             (__int64)v1,
             v1);
  }
  return result;
}
