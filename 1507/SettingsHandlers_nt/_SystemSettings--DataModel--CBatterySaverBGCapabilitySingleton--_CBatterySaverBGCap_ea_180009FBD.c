/*
 * XREFs of _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::_CBatterySaverBGCapabilitySingleton_::_1_::dtor$3 @ 0x180009FBD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::_CBatterySaverBGCapabilitySingleton_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 64) + 224LL));
}
