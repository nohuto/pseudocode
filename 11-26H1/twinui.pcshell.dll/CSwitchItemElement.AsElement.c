/*
 * XREFs of ?AsElement@CSwitchItemElement@@UEAA?AV?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall CSwitchItemElement::AsElement(__int64 a1, __int64 *a2)
{
  *a2 = a1 - 224;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a2);
  return a2;
}
