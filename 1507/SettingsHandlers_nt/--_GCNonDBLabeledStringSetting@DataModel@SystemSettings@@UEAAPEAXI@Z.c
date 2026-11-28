/*
 * XREFs of ??_GCNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800AC020
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001E244 (--1CDataSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CNonDBLabeledStringSetting *__fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNonDBLabeledStringSetting *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 232);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 208);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 184);
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
