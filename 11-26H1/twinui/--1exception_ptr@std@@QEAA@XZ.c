/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x1801E5FC4
 * Callers:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x180330B10 (-unhandled_exception@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@UIrisCre.c)
 *     _std::_Ref_count_obj2_Concurrency::details::_ExceptionHolder_::_Ref_count_obj2_Concurrency::details::_ExceptionHolder__std::exception_ptr_const_&_Concurrency::details::_TaskCreationCallstack__::_1_::dtor$0 @ 0x1803C1E64 (_std--_Ref_count_obj2_Concurrency--details--_ExceptionHolder_--_Ref_count_obj2_Concurrency--deta.c)
 *     __lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()_::_1_::dtor$4 @ 0x1803C22AE (__lambda_2fa3e3d11fb97352afa77a4a13bfb543_--operator()_--_1_--dtor$4.c)
 *     _Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::dtor$0 @ 0x1803C275F (_Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHandle_bool__lam.c)
 *     _std::rethrow_exception_::_1_::dtor$0 @ 0x1803C6DEB (_std--rethrow_exception_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
