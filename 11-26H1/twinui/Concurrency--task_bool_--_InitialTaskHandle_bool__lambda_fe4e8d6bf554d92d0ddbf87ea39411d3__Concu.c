/*
 * XREFs of Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801E4A88
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___ @ 0x1801E2D20 (Concurrency--task_bool_--task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___.c)
 * Callees:
 *     _lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_::_lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_ @ 0x1801E43F8 (_lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_--_lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_.c)
 */

_QWORD *__fastcall Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync_(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rax

  *a1 = &off_1803EEBA0;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1];
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  a1[1] = *a2;
  a1[2] = a2[1];
  *a1 = &off_1803EEBB0;
  lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_::_lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_(a1 + 3, a3);
  return a1;
}
