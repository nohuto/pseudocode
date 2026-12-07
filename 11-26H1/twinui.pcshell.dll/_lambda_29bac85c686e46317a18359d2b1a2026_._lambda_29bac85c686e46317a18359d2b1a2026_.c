/*
 * XREFs of _lambda_29bac85c686e46317a18359d2b1a2026_::_lambda_29bac85c686e46317a18359d2b1a2026_
 * Callers:
 *     ?UnregisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall lambda_29bac85c686e46317a18359d2b1a2026_::_lambda_29bac85c686e46317a18359d2b1a2026_(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(a1);
  a1[1] = *a3;
  a1[2] = *a4;
  return a1;
}
