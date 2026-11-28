/*
 * XREFs of ??1?$scoped_lock@Vcritical_section_impl@details@pplx@@@pplx@@QEAA@XZ @ 0x1800FE4E8
 * Callers:
 *     _Concurrency::task_completion_event_unsigned_char_::_StoreException_std::shared_ptr_Concurrency::details::_ExceptionHolder____::_1_::dtor$1 @ 0x1800FCF17 (_Concurrency--task_completion_event_unsigned_char_--_StoreException_std--shared_ptr_ea_1800FCF17.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$5 @ 0x1800FE7CC (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$5.c)
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$1 @ 0x180105D4D (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x180105EE6 (_Concurrency--details--_Task_impl_unsigned_char_--_CancelAndRunContinuations_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_CancelInternal_::_1_::dtor$1 @ 0x180106047 (_Concurrency--task_completion_event_unsigned_char_--_CancelInternal_--_1_--dtor$1.c)
 *     _pplx::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$0 @ 0x180107885 (_pplx--details--_CancellationTokenState--_DeregisterCallback_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x180107D6B (_Concurrency--details--_Task_impl_unsigned_char_--_FinalizeAndRunContinuations_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenState::_RegisterCallback_::_1_::dtor$0 @ 0x18010A9B6 (_pplx--details--_CancellationTokenState--_RegisterCallback_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_RegisterTask_::_1_::dtor$0 @ 0x18010AA71 (_Concurrency--task_completion_event_unsigned_char_--_RegisterTask_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleContinuation_::_1_::dtor$0 @ 0x18010B0B0 (_Concurrency--details--_Task_impl_base--_ScheduleContinuation_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::_TransitionedToStarted_::_1_::dtor$0 @ 0x18010BA33 (_Concurrency--details--_Task_impl_unsigned_char_--_TransitionedToStarted_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::set_::_1_::dtor$1 @ 0x18010C02D (_Concurrency--task_completion_event_unsigned_char_--set_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>(
        LPCRITICAL_SECTION *a1)
{
  LeaveCriticalSection(*a1);
}
