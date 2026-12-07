/*
 * XREFs of ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z
 * Callees:
 *     ??$Callback@UIPopupCommandHandler@@V_lambda_5942ee59567b67ca0f9b5cc80546e3a3_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@01@$$QEAV_lambda_5942ee59567b67ca0f9b5cc80546e3a3_@@@Z
 *     ??$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z
 *     ??0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CAppCrusherPopup::_CreateCommand(CAppCrusherPopup *this, __int64 a2, struct IPopupCommand **a3)
{
  unsigned int v3; // ebx
  __int128 v4; // xmm0
  __int64 v6; // rax
  int v8[4]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-20h] BYREF
  volatile int *v11; // [rsp+80h] [rbp+20h] BYREF
  volatile int *v12; // [rsp+90h] [rbp+30h] BYREF
  struct IPopupCommand *v13; // [rsp+98h] [rbp+38h] BYREF

  v3 = 0;
  v11 = (volatile int *)this;
  DWORD2(v9) = 0;
  *(_QWORD *)&v9 = CAppCrusherPopup::InvokeCommand;
  v4 = v9;
  *a3 = 0LL;
  v9 = v4;
  v8[0] = 10802;
  v6 = _lambda_c32e551f784b1f43054f6a980ee0d325_::_lambda_c32e551f784b1f43054f6a980ee0d325_((__int64)v10, &v11, &v9);
  Microsoft::WRL::Callback<IPopupCommandHandler,_lambda_5942ee59567b67ca0f9b5cc80546e3a3_>(&v11, v6);
  v12 = v11;
  Microsoft::WRL::Details::Make<CAppCrusherPopupCommand,unsigned int &,IPopupCommandHandler *>(
    &v13,
    v8,
    (__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( v13 )
  {
    *a3 = v13;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
