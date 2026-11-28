/*
 * XREFs of _lambda_93dca31ea19bab29293211be26f69c10_::_lambda_93dca31ea19bab29293211be26f69c10_ @ 0x180265AA0
 * Callers:
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x180103AC4 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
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
