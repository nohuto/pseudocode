/*
 * XREFs of ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x180103AC4
 * Callers:
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x180103A44 (-OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ.c)
 *     _lambda_585eb69854ab49d3b576d2a174270b4b_::operator() @ 0x1802670BC (_lambda_585eb69854ab49d3b576d2a174270b4b_--operator().c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x18026A61C (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x18026BC68 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_93dca31ea19bab29293211be26f69c10__&_ @ 0x180264C98 (Windows--Internal--ComTaskPool--QueueTask__lambda_93dca31ea19bab29293211be26f69c10__-_.c)
 *     _lambda_93dca31ea19bab29293211be26f69c10_::_lambda_93dca31ea19bab29293211be26f69c10_ @ 0x180265AA0 (_lambda_93dca31ea19bab29293211be26f69c10_--_lambda_93dca31ea19bab29293211be26f69c10_.c)
 *     _lambda_93dca31ea19bab29293211be26f69c10_::__lambda_93dca31ea19bab29293211be26f69c10_ @ 0x18026659C (_lambda_93dca31ea19bab29293211be26f69c10_--__lambda_93dca31ea19bab29293211be26f69c10_.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802688C8 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalExperienceDialog::RefreshModalState(ModalExperienceDialog *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ModalExperienceDialog *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
  lambda_93dca31ea19bab29293211be26f69c10_::_lambda_93dca31ea19bab29293211be26f69c10_(v6, this, &v8);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_93dca31ea19bab29293211be26f69c10____(
         v3,
         v2,
         *((unsigned int *)this + 66),
         v6);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD25,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    ModalExperienceDialog::DismissExperience(this);
  }
  lambda_93dca31ea19bab29293211be26f69c10_::__lambda_93dca31ea19bab29293211be26f69c10_(v6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v8);
  return 0LL;
}
