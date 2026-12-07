/*
 * XREFs of _lambda_4a1e629a3f6d640c418a20f257a85959_::_lambda_4a1e629a3f6d640c418a20f257a85959_
 * Callers:
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_4a1e629a3f6d640c418a20f257a85959_::_lambda_4a1e629a3f6d640c418a20f257a85959_(
        __int64 a1,
        _QWORD *a2,
        _BYTE *a3)
{
  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1);
  *(_BYTE *)(a1 + 8) = *a3;
  return a1;
}
