/*
 * XREFs of Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801E4A20
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1801E2AD4 (Concurrency--task_void_--task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 * Callees:
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_ @ 0x1801E43AC (_lambda_df74089869ae7ecb512fdcb150aae3e8_--_lambda_df74089869ae7ecb512fdcb150aae3e8_.c)
 */

_QWORD *__fastcall Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v4; // rax

  *a1 = &off_1803EEC50;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1];
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  a1[1] = *a2;
  a1[2] = a2[1];
  *a1 = &off_1803EEB90;
  lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_(a1 + 3, a3);
  return a1;
}
