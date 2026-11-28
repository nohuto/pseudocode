/*
 * XREFs of ??$Callback@UIPopupEventHandler@@VCHostedFlow@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCHostedFlow@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x18011D064
 * Callers:
 *     ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z @ 0x18011E2A0 (-OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z@Z @ 0x1800F0FC0 (--0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIMod.c)
 *     ??$Callback@UIPopupEventHandler@@V_lambda_f2555c64143496026443b692bcc58417_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@$$QEAV_lambda_f2555c64143496026443b692bcc58417_@@@Z @ 0x18011D01C (--$Callback@UIPopupEventHandler@@V_lambda_f2555c64143496026443b692bcc58417_@@@WRL@Microsoft@@YA-.c)
 */

volatile int **__fastcall Microsoft::WRL::Callback<IPopupEventHandler,CHostedFlow,IPopupWindow *>(
        volatile int **a1,
        __int64 a2,
        _OWORD *a3)
{
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  _lambda_c32e551f784b1f43054f6a980ee0d325_::_lambda_c32e551f784b1f43054f6a980ee0d325_((__int64)v5, &v6, a3);
  Microsoft::WRL::Callback<IPopupEventHandler,_lambda_f2555c64143496026443b692bcc58417_>(a1);
  return a1;
}
