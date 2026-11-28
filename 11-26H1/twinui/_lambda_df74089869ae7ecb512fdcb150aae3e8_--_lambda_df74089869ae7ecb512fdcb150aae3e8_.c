/*
 * XREFs of _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_ @ 0x1801E43AC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_df74089869ae7ecb512fdcb150aae3e8__void_::_Func_impl_no_alloc__lambda_df74089869ae7ecb512fdcb150aae3e8__void___lambda_df74089869ae7ecb512fdcb150aae3e8__const_&_0_ @ 0x1801E294C (std--_Func_impl_no_alloc__lambda_df74089869ae7ecb512fdcb150aae3e8__void_--_Func_impl_no_alloc__l.c)
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1801E3ECC (Concurrency--create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801E4A20 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax

  *a1 = *a2;
  v4 = a1 + 1;
  *v4 = a2[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v4);
  v5 = a2[2];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  a1[2] = v5;
  return a1;
}
