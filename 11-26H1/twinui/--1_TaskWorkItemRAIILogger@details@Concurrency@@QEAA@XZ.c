/*
 * XREFs of ??1_TaskWorkItemRAIILogger@details@Concurrency@@QEAA@XZ @ 0x1801E5ECC
 * Callers:
 *     _Concurrency::task_bool_::_ContinuationTaskHandle_bool_long_std::function_long___cdecl(bool)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$4 @ 0x1803C25E1 (_Concurrency--task_bool_--_ContinuationTaskHandle_bool_long_std--function_long___cd_ea_1803C25E1.c)
 *     _Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$3 @ 0x1803C26AB (_Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Conc.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskWorkItemRAIILogger::~_TaskWorkItemRAIILogger(
        Concurrency::details::_TaskEventLogger **this)
{
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(*this);
}
