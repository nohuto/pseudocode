/*
 * XREFs of _lambda_b020e5bc69e054340877b020e11ae583_::_lambda_b020e5bc69e054340877b020e11ae583_
 * Callers:
 *     ?StartUninstall@DeviceUninstaller@@UEAAJXZ
 *     ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall lambda_b020e5bc69e054340877b020e11ae583_::_lambda_b020e5bc69e054340877b020e11ae583_(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *result; // rax

  *a1 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  result = a1;
  a1[1] = a3;
  return result;
}
