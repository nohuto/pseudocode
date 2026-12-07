/*
 * XREFs of _lambda_d0e8f4979c3957dc3bbaa4bdaf35eba2_::_lambda_d0e8f4979c3957dc3bbaa4bdaf35eba2_
 * Callers:
 *     CFrameApplicationPresentation::_AddTaskToQueue__lambda_5724401cb3353ab75381b91154028014___
 *     CFrameApplicationPresentation::_AddTaskToQueue__lambda_963b63a3e68d50a8e9a7cd84e91426d9___
 *     CFrameApplicationPresentation::_AddTaskToQueue__lambda_d4f53ba1ca51dbfd4a93d3036b1b4ed8___
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_d0e8f4979c3957dc3bbaa4bdaf35eba2_::_lambda_d0e8f4979c3957dc3bbaa4bdaf35eba2_(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)(a1 + 8) = a3;
  result = a1;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a4 + 16);
  return result;
}
