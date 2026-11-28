/*
 * XREFs of _Concurrency::details::_Task_completion_event_impl_unsigned_char_::__Task_completion_event_impl_unsigned_char__::_1_::dtor$1 @ 0x1800FE3EC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_Task_completion_event_impl_unsigned_char_::__Task_completion_event_impl_unsigned_char__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 96) + 24LL));
}
