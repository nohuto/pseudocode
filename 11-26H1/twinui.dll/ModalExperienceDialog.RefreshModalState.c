/*
 * XREFs of ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ
 * Callers:
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z
 *     _lambda_585eb69854ab49d3b576d2a174270b4b_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_93dca31ea19bab29293211be26f69c10_::__lambda_93dca31ea19bab29293211be26f69c10_
 *     _lambda_93dca31ea19bab29293211be26f69c10_::_lambda_93dca31ea19bab29293211be26f69c10_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_93dca31ea19bab29293211be26f69c10__&_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalExperienceDialog::RefreshModalState(ModalExperienceDialog *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ModalExperienceDialog *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
  lambda_93dca31ea19bab29293211be26f69c10_::_lambda_93dca31ea19bab29293211be26f69c10_(v6, (__int64)this, (__int64 *)&v8);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_93dca31ea19bab29293211be26f69c10____(
         v3,
         v2,
         *((_DWORD *)this + 66),
         v6);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3365LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    ModalExperienceDialog::DismissExperience(this);
  }
  lambda_93dca31ea19bab29293211be26f69c10_::__lambda_93dca31ea19bab29293211be26f69c10_((__int64)v6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v8);
  return 0LL;
}
