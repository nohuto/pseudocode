/*
 * XREFs of ??$Callback@UIPopupEventHandler@@VCHostedFlow@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCHostedFlow@@P83@EAAJPEAUIPopupWindow@@@Z@Z
 * Callers:
 *     ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z
 * Callees:
 *     ??$Callback@UIPopupEventHandler@@V_lambda_f2555c64143496026443b692bcc58417_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@$$QEAV_lambda_f2555c64143496026443b692bcc58417_@@@Z
 *     ??0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z@Z
 */

volatile int **__fastcall Microsoft::WRL::Callback<IPopupEventHandler,CHostedFlow,IPopupWindow *>(
        volatile int **a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v4; // rax
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF
  HSTRING_HEADER v7; // [rsp+58h] [rbp+10h] BYREF

  v7.Reserved.Reserved1 = (PVOID)a2;
  v4 = _lambda_c32e551f784b1f43054f6a980ee0d325_::_lambda_c32e551f784b1f43054f6a980ee0d325_(
         (HSTRING_HEADER *)v6,
         &v7,
         a3);
  Microsoft::WRL::Callback<IPopupEventHandler,_lambda_f2555c64143496026443b692bcc58417_>(a1, v4);
  return a1;
}
