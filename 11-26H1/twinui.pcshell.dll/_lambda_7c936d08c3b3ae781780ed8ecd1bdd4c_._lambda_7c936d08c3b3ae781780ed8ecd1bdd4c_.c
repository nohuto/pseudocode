/*
 * XREFs of _lambda_7c936d08c3b3ae781780ed8ecd1bdd4c_::_lambda_7c936d08c3b3ae781780ed8ecd1bdd4c_
 * Callers:
 *     ?PrivateVisibleFullScreenViewChangedEvent@FullScreenPositioner@@AEAAJPEAUIApplicationView@@0@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall lambda_7c936d08c3b3ae781780ed8ecd1bdd4c_::_lambda_7c936d08c3b3ae781780ed8ecd1bdd4c_(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  a1[1] = *a3;
  a1[2] = *a4;
  return a1;
}
