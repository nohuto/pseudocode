/*
 * XREFs of ?_InitStaticStrings@CConnectionVPNDialog@DataModel@SystemSettings@@AEAAXXZ @ 0x18009EF68
 * Callers:
 *     ??0CConnectionVPNDialog@DataModel@SystemSettings@@QEAA@XZ @ 0x18009C6C4 (--0CConnectionVPNDialog@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CConnectionVPNDialog::_InitStaticStrings(
        SystemSettings::DataModel::CConnectionVPNDialog *this)
{
  char *v1; // rbx
  unsigned __int16 **v3; // r8
  unsigned __int16 **v4; // r8
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // r8

  v1 = (char *)this + 248;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  *((_QWORD *)v1 + 1) = -1LL;
  *((_QWORD *)v1 + 2) = -1LL;
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)L"SystemSettings_Connections_VPN_AuthType_UserNamePassword",
    (STRSAFE_LPWSTR *)v1,
    v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 272);
  *((_QWORD *)this + 35) = -1LL;
  *((_QWORD *)this + 36) = -1LL;
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)L"SystemSettings_Connections_VPN_AuthType_SmartCard",
    (STRSAFE_LPWSTR *)this + 34,
    v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 296);
  *((_QWORD *)this + 38) = -1LL;
  *((_QWORD *)this + 39) = -1LL;
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)L"SystemSettings_Connections_VPN_AuthType_OneTimePassword",
    (STRSAFE_LPWSTR *)this + 37,
    v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 344);
  *((_QWORD *)this + 44) = -1LL;
  *((_QWORD *)this + 45) = -1LL;
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)L"SystemSettings_Connections_VPN_Provider_Microsoft",
    (STRSAFE_LPWSTR *)this + 43,
    v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
  *((_QWORD *)this + 50) = -1LL;
  *((_QWORD *)this + 51) = -1LL;
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)L"SystemSettings_Connections_VPN_ConnectionNameExist",
    (STRSAFE_LPWSTR *)this + 49,
    v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 416);
  *((_QWORD *)this + 53) = -1LL;
  *((_QWORD *)this + 54) = -1LL;
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)L"SystemSettings_Connections_VPN_InvalidConnectionName",
    (STRSAFE_LPWSTR *)this + 52,
    v8);
}
