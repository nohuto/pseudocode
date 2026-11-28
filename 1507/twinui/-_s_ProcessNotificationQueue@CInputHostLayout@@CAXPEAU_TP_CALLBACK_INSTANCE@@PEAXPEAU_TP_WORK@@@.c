/*
 * XREFs of ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800A4FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1800A5A74 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EF904 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z @ 0x1800EF990 (-Attach@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z.c)
 */

void __fastcall CInputHostLayout::_s_ProcessNotificationQueue(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WORK a3)
{
  CInputHostLayout *v4; // [rsp+48h] [rbp+20h] BYREF

  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<CInputHostLayout>::Attach(&v4, a2);
    CInputHostLayout::_ProcessNextNotification(v4);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(&v4);
    CoUninitialize();
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(&v4);
  }
}
