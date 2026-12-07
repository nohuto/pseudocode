/*
 * XREFs of _lambda_93dca31ea19bab29293211be26f69c10_::__lambda_93dca31ea19bab29293211be26f69c10_
 * Callers:
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ
 *     _ModalExperienceDialog::RefreshModalState_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_93dca31ea19bab29293211be26f69c10_::__lambda_93dca31ea19bab29293211be26f69c10_(__int64 a1)
{
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 8));
}
