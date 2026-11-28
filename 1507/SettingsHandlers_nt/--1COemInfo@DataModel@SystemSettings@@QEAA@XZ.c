/*
 * XREFs of ??1COemInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x18000AC2C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OemInfo__ @ 0x180017340 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_OemInfo__.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::DataModel::COemInfo::~COemInfo(SystemSettings::DataModel::COemInfo *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpSrc);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1803766A8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180376690);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180376678);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180376660);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180376648);
}
