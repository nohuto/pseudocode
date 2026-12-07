/*
 * XREFs of __lambda_eff292627c2a6db1050739363ba806b1_$_ResumeCoro$1::operator()_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1signal_awaiter@impl@winrt@@QEAA@XZ
 */

void __fastcall _lambda_eff292627c2a6db1050739363ba806b1___ResumeCoro_1::operator()_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 80) = *(_QWORD *)(a2 + 40) + 16LL;
  winrt::impl::signal_awaiter::~signal_awaiter(*(_TP_WAIT ***)(a2 + 80));
}
