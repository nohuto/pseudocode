/*
 * XREFs of ?_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BW4_WWAN_AUTH_PROTOCOL@@PEBG@Z @ 0x180083E1C
 * Callers:
 *     ?_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800839F0 (-_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18006375C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_WwanAuthFromString(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  unsigned __int16 **v4; // r8
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  LPCWCH lpString1; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h]
  __int64 v10; // [rsp+48h] [rbp-8h]

  v3 = 0;
  lpString1 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v9 = -1LL;
  v10 = -1LL;
  if ( (int)SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_AccessPointPAP",
              (STRSAFE_LPWSTR *)&lpString1,
              v4) >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, a2, -1, 0) == 2 )
    {
      v3 = 1;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v9 = -1LL;
      v10 = -1LL;
      if ( (int)SystemSettings::DataModel::GetResourceStringById(
                  (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_AccessPointCHAP",
                  (STRSAFE_LPWSTR *)&lpString1,
                  v5) >= 0 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
               &lpString1,
               a2,
               -1) == 2 )
        {
          v3 = 2;
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          v9 = -1LL;
          v10 = -1LL;
          if ( (int)SystemSettings::DataModel::GetResourceStringById(
                      (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_AccessPointMSCHAPV2",
                      (STRSAFE_LPWSTR *)&lpString1,
                      v6) >= 0
            && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                 &lpString1,
                 a2,
                 -1) == 2 )
          {
            v3 = 3;
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v3;
}
