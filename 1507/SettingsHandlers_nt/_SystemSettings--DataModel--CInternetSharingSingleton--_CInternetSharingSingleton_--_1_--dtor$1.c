/*
 * XREFs of _SystemSettings::DataModel::CInternetSharingSingleton::_CInternetSharingSingleton_::_1_::dtor$1 @ 0x18000A81B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CInternetSharingSingleton::_CInternetSharingSingleton_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 64) + 256LL));
}
