/*
 * XREFs of ??1event_impl@details@pplx@@QEAA@XZ @ 0x1800FE928
 * Callers:
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$1 @ 0x1800FDEC7 (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_base::_Task_impl_base_::_1_::dtor$1 @ 0x1800FDFCA (_Concurrency--details--_Task_impl_base--_Task_impl_base_--_1_--dtor$1.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$1 @ 0x1800FE790 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_base::__Task_impl_base_::_1_::dtor$0 @ 0x1800FE89C (_Concurrency--details--_Task_impl_base--__Task_impl_base_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::details::event_impl::~event_impl(HANDLE *this)
{
  CloseHandle(*this);
}
