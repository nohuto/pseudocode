/*
 * XREFs of ?_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z
 * Callers:
 *     ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z
 * Callees:
 *     ??$Callback@UIPopupCommandHandler@@V_lambda_9347de4e7364e537f3d13482f0d5711d_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@01@$$QEAV_lambda_9347de4e7364e537f3d13482f0d5711d_@@@Z
 *     ??$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAI$$QEAPEAUIPopupCommandHandler@@@Z
 *     ??0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivationErrorPopup::_CreateCommand(
        CActivationErrorPopup *this,
        int a2,
        struct IPopupCommand **a3)
{
  __int64 v4; // rax
  volatile int *v5; // rbx
  unsigned int v6; // edi
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  volatile int *v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = a2;
  *a3 = 0LL;
  *(_QWORD *)&v8 = CActivationErrorPopup::OnCommand;
  DWORD2(v8) = 0;
  v10 = (volatile int *)this;
  v4 = _lambda_c32e551f784b1f43054f6a980ee0d325_::_lambda_c32e551f784b1f43054f6a980ee0d325_((__int64)&v9, &v10, &v8);
  Microsoft::WRL::Callback<IPopupCommandHandler,_lambda_9347de4e7364e537f3d13482f0d5711d_>(&v10, v4);
  v5 = v10;
  if ( v10 )
  {
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupCommand,IPopupCommand,unsigned int &,IPopupCommandHandler *>(
           a3,
           &v11,
           (__int64 *)&v10);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
