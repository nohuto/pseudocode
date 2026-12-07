/*
 * XREFs of __lambda_a2852360ede02a10665410a59ee211f7_$_ResumeCoro$1::operator()_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 */

void __fastcall _lambda_a2852360ede02a10665410a59ee211f7___ResumeCoro_1::operator()_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 176) = *(_QWORD *)(a2 + 256) + 136LL;
  winrt::impl::timespan_awaiter::~timespan_awaiter(*(_TP_TIMER ***)(a2 + 176));
}
