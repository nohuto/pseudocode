/*
 * XREFs of ??1_CancellationTokenRegistration@details@pplx@@MEAA@XZ @ 0x180013E18
 * Callers:
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$0 @ 0x1800FDEBB (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$0 @ 0x1800FE784 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenCallback__lambda_bd362193b244db5d2bf684fcf53e6607___::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800FF9AB (_pplx--details--_CancellationTokenCallback__lambda_bd362193b244db5d2bf684fcf53e6607___--_scalar_.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(
        pplx::details::_CancellationTokenRegistration *this)
{
  *(_QWORD *)this = &pplx::details::_RefCounterBase::`vftable';
}
