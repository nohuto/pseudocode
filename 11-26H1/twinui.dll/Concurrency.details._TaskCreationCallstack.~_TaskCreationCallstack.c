/*
 * XREFs of ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ
 * Callers:
 *     _Concurrency::create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____::_1_::dtor$2
 *     _Concurrency::details::_Task_impl_base::_CancelWithException_::_1_::dtor$0
 *     _Concurrency::details::_ThenImplOptions::_CreateOptions_::_1_::dtor$24
 *     _Concurrency::details::_ThenImplOptions::_CreateOptions_::_1_::dtor$8
 *     _Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____::_1_::dtor$4
 *     _Concurrency::task_bool_::task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____::_1_::dtor$4
 *     _Concurrency::task_bool_::task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____::_1_::dtor$5
 *     _Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955____::_1_::dtor$1
 *     _Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb____::_1_::dtor$1
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 */

void __fastcall Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack(
        Concurrency::details::_TaskCreationCallstack *this)
{
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64)this + 8);
}
