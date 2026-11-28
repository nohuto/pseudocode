/*
 * XREFs of _lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_::_lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_ @ 0x1801E43F8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__bool_::_Func_impl_no_alloc__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__const_&_0_ @ 0x1801E2978 (std--_Func_impl_no_alloc__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__bool_--_Func_impl_no_alloc__l.c)
 *     Concurrency::create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___ @ 0x1801E3F6C (Concurrency--create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801E4A88 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concu.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_::_lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  return a1;
}
