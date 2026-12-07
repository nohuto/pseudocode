/*
 * XREFs of __lambda_c6a89726c876ed251348013556d51f06_$_ResumeCoro$1::operator()_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 */

void __fastcall _lambda_c6a89726c876ed251348013556d51f06___ResumeCoro_1::operator()_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 40) + 16LL;
  winrt::impl::timespan_awaiter::~timespan_awaiter(*(_TP_TIMER ***)(a2 + 120));
}
