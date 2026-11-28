/*
 * XREFs of std::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool___lambda_4ad9b64675b680e7ce0c253ed5e31955__const_&_0_ @ 0x1801E28A4
 * Callers:
 *     Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___ @ 0x1801E405C (Concurrency--task_bool_--then__lambda_4ad9b64675b680e7ce0c253ed5e31955___.c)
 *     std::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_::_Copy @ 0x1801EE610 (std--_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_--_Copy.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool___lambda_4ad9b64675b680e7ce0c253ed5e31955__const___0_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v4; // rcx

  *a1 = off_1803EED88;
  a1[1] = *a2;
  v4 = a1 + 2;
  *v4 = a2[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v4);
  a1[3] = a2[2];
  return a1;
}
