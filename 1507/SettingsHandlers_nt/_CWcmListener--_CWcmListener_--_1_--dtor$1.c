/*
 * XREFs of _CWcmListener::_CWcmListener_::_1_::dtor$1 @ 0x180215D56
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWcmListener::_CWcmListener_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 64) + 80LL));
}
