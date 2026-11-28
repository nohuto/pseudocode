/*
 * XREFs of _CDisplayDataSingleton::_CDisplayDataSingleton_::_1_::dtor$2 @ 0x18000A754
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDisplayDataSingleton::_CDisplayDataSingleton_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 80) + 208LL));
}
