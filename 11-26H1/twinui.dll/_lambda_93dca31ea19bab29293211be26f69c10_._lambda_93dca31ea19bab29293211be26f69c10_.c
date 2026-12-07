/*
 * XREFs of _lambda_93dca31ea19bab29293211be26f69c10_::_lambda_93dca31ea19bab29293211be26f69c10_
 * Callers:
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall lambda_93dca31ea19bab29293211be26f69c10_::_lambda_93dca31ea19bab29293211be26f69c10_(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *v4; // rcx

  *a1 = a2;
  v4 = a1 + 1;
  *v4 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4);
  return a1;
}
