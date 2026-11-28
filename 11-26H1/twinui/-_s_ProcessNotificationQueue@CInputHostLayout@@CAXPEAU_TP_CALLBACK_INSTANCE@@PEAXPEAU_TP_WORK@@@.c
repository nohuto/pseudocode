/*
 * XREFs of ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18008D9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x180031CA8 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008DA40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_18008DA40.c)
 */

void __fastcall CInputHostLayout::_s_ProcessNotificationQueue(
        PTP_CALLBACK_INSTANCE a1,
        CInputHostLayout *a2,
        PTP_WORK a3)
{
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    CInputHostLayout::_ProcessNextNotification(a2);
    if ( a2 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::Release(a2);
    CoUninitialize();
  }
}
