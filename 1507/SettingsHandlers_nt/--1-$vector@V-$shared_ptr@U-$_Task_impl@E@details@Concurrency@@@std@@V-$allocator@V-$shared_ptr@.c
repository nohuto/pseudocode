/*
 * XREFs of ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x1800FE4F8
 * Callers:
 *     _std::_Ref_count_obj_Concurrency::details::_Task_completion_event_impl_unsigned_char___::_Ref_count_obj_Concurrency::details::_Task_completion_event_impl_unsigned_char____::_1_::dtor$2 @ 0x1800FDC07 (_std--_Ref_count_obj_Concurrency--details--_Task_completion_event_impl_unsigned_cha_ea_1800FDC07.c)
 *     _Concurrency::details::_Task_completion_event_impl_unsigned_char_::__Task_completion_event_impl_unsigned_char__::_1_::dtor$0 @ 0x1800FE3E0 (_Concurrency--details--_Task_completion_event_impl_unsigned_char_--__Task_completion_event_impl_.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_CancelInternal_::_1_::dtor$0 @ 0x18010603B (_Concurrency--task_completion_event_unsigned_char_--_CancelInternal_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::set_::_1_::dtor$0 @ 0x18010C021 (_Concurrency--task_completion_event_unsigned_char_--set_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>(
        __int64 a1)
{
  return std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy(a1);
}
