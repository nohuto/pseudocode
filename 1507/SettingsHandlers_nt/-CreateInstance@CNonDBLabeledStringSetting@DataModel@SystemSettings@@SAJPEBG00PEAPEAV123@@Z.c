/*
 * XREFs of ?CreateInstance@CNonDBLabeledStringSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1800AC0D4
 * Callers:
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800AC2DC (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCNonDBLabeledStringSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNonDBLabeledStringSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800ABEFC (--$Make@VCNonDBLabeledStringSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::CreateInstance(
        size_t *a1,
        size_t *a2,
        size_t *a3,
        struct SystemSettings::DataModel::CNonDBLabeledStringSetting **a4)
{
  int v8; // ebx
  struct SystemSettings::DataModel::CNonDBLabeledStringSetting *v9; // rdi
  struct SystemSettings::DataModel::CNonDBLabeledStringSetting *v11; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNonDBLabeledStringSetting>((__int64 *)&v11);
  v9 = v11;
  if ( v11 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v11 + 184,
           a1,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v9 + 208,
             a2,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v8 >= 0 )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v9 + 232,
               a3,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v8 >= 0 )
        {
          v11 = 0LL;
          *a4 = v9;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v8;
}
