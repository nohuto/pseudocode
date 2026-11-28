/*
 * XREFs of ??_GCVPNProxyDescription@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A4710
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001E244 (--1CDataSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CVPNProxyDescription *__fastcall SystemSettings::DataModel::CVPNProxyDescription::`scalar deleting destructor'(
        SystemSettings::DataModel::CVPNProxyDescription *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 184);
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
