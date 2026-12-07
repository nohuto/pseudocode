/*
 * XREFs of _Concurrency::task_options::task_options_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1cancellation_token@Concurrency@@QEAA@XZ
 */

void __fastcall Concurrency::task_options::task_options_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Concurrency::cancellation_token::~cancellation_token(*(Concurrency::details::_RefCounter ***)(a2 + 72));
}
