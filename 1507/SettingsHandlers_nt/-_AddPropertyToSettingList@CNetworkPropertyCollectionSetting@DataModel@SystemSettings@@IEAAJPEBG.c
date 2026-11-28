/*
 * XREFs of ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800AC2DC
 * Callers:
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180069500 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CAPS@@@Z @ 0x18007F9E8 (-_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CA.c)
 *     ?_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscriberInformation@@AEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800802F0 (-_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscrib.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AD44 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGenericAsyncWork@CVPNProperties@DataModel@SystemSettings@@MEAAXXZ @ 0x1800A5310 (-DoGenericAsyncWork@CVPNProperties@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800AC280 (-_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV-$CAtl.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002B5F0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateInstance@CNonDBLabeledStringSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1800AC0D4 (-CreateInstance@CNonDBLabeledStringSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 *     WPP_SF_sqSSS @ 0x1800AC5A4 (WPP_SF_sqSSS.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting *this,
        SystemSettings::DataModel *a2,
        size_t *a3,
        size_t *a4)
{
  int *Value; // rsi
  int ResourceStringById; // eax
  unsigned __int16 **v10; // r8
  int v11; // ebx
  unsigned int v12; // edx
  __int64 v13; // r14
  __int64 v15; // [rsp+28h] [rbp-58h]
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  struct SystemSettings::DataModel::CNonDBLabeledStringSetting *v17; // [rsp+48h] [rbp-38h] BYREF
  int TlsValue; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h]
  int *v20; // [rsp+60h] [rbp-20h]
  unsigned __int16 *v21; // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h]
  __int64 v23; // [rsp+78h] [rbp-8h]
  DWORD v24; // [rsp+C8h] [rbp+48h] BYREF

  v19 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sqSSS(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)this, (__int64)a2, (__int64)a3, (__int64)a4);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( a4 )
  {
    ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)&v21,
                           a4,
                           0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_13;
  }
  if ( a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(a2, &v21, v10);
LABEL_13:
    v11 = ResourceStringById;
    if ( ResourceStringById < 0 )
      goto LABEL_19;
    goto LABEL_14;
  }
  a2 = (SystemSettings::DataModel *)&pszDefault;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)&v21,
    (size_t *)&pszDefault,
    0xFFFFFFFFFFFFFFFFuLL);
LABEL_14:
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v11 = SystemSettings::DataModel::CNonDBLabeledStringSetting::CreateInstance((size_t *)a2, (size_t *)v21, a3, &v17);
  if ( v11 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v11 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CNonDBLabeledStringSetting *, GUID *, __int64 *))v17)(
            v17,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            &v16);
    if ( v11 >= 0 )
      v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)this + 23),
              0,
              v16,
              1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_19:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    LODWORD(v15) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_71b4e105c0fba84d1cbcdc4262db5a68_Traceguids,
      &asc_1802DE4B0[v13],
      this,
      v15);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)v11;
}
