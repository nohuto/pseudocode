/*
 * XREFs of _lambda_107ada97ff1c8014cd1cbc74ca9b56fe_::_lambda_107ada97ff1c8014cd1cbc74ca9b56fe_
 * Callers:
 *     ?DragCompleteWorker@CAppViewManager@@AEAAJAEBU_GUID@@UtagPOINT@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall lambda_107ada97ff1c8014cd1cbc74ca9b56fe_::_lambda_107ada97ff1c8014cd1cbc74ca9b56fe_(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  a1[1] = *a3;
  return a1;
}
