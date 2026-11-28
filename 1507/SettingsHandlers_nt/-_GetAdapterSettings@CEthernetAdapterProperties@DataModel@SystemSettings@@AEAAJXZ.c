/*
 * XREFs of ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180069500
 * Callers:
 *     ?GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x180068EA0 (-GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800691D0 (-RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18001F250 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetHead@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAAEAPEAGXZ @ 0x180068E6C (-GetHead@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAAEAPEAGXZ.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x18009F974 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z @ 0x1800A1124 (-GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z.c)
 *     ?_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800AC280 (-_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV-$CAtl.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800AC2DC (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::_GetAdapterSettings(
        SystemSettings::DataModel::CEthernetAdapterProperties *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  _QWORD **v4; // rsi
  int NetAdapterDriverProperty; // edi
  const unsigned __int16 **Head; // rax
  const unsigned __int16 **v7; // rax
  const unsigned __int16 **v8; // rax
  const unsigned __int16 **v9; // rax
  unsigned int v10; // edx
  __int64 v11; // r12
  int v13; // [rsp+28h] [rbp-50h]
  unsigned __int16 *v14; // [rsp+38h] [rbp-40h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+48h] [rbp-30h]
  unsigned __int16 *v17; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18; // [rsp+58h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp-18h]
  DWORD v20; // [rsp+C0h] [rbp+48h] BYREF
  int TlsValue; // [rsp+C8h] [rbp+50h] BYREF
  _RTL_CRITICAL_SECTION *v22; // [rsp+D0h] [rbp+58h] BYREF
  int *v23; // [rsp+D8h] [rbp+60h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_530eafb4e7d21fd8a51163fe16e2b6e3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_530eafb4e7d21fd8a51163fe16e2b6e3_Traceguids,
        &asc_1802D6BC0[479LL - v3],
        this);
  }
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 27));
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 840, (__int64)&v22);
  v4 = (_QWORD **)((char *)this + 824);
  if ( *((_QWORD *)this + 103)
    || (NetAdapterDriverProperty = GetConnectionIPInfo(
                                     (const struct _GUID *)this + 15,
                                     (struct ConnectionIPInfo **)this + 103),
        NetAdapterDriverProperty >= 0) )
  {
    if ( *((_DWORD *)this + 65) == 3 )
    {
      if ( (*v4)[8] )
      {
        Head = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v4 + 6);
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                     (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyIPv6Address",
                                     *Head,
                                     0LL);
        if ( NetAdapterDriverProperty < 0 )
          goto LABEL_33;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
      }
      if ( (*v4)[38] )
      {
        v7 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v4 + 36);
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                     (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyIPv6DNSAddress",
                                     *v7,
                                     0LL);
        if ( NetAdapterDriverProperty < 0 )
          goto LABEL_33;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
      }
      if ( (*v4)[2] )
      {
        v8 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v4);
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                     (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyIPv4Address",
                                     *v8,
                                     0LL);
        if ( NetAdapterDriverProperty < 0 )
          goto LABEL_33;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
      }
      if ( (*v4)[32] )
      {
        v9 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v4 + 30);
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                     (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyIPv4DNSAddress",
                                     *v9,
                                     0LL);
        if ( NetAdapterDriverProperty < 0 )
          goto LABEL_33;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
      }
    }
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    NetAdapterDriverProperty = GetNetAdapterDriverProperty(
                                 (const struct _GUID *)this + 15,
                                 &DEVPKEY_Device_Manufacturer,
                                 &v17);
    if ( NetAdapterDriverProperty >= 0 )
    {
      NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                   (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                   (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyManufacture",
                                   v17,
                                   0LL);
      if ( NetAdapterDriverProperty >= 0 )
      {
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                     (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyDescription",
                                     (const unsigned __int16 *)(*v4)[52],
                                     0LL);
        if ( NetAdapterDriverProperty >= 0 )
        {
          v14 = 0LL;
          v15 = 0LL;
          v16 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
          v15 = -1LL;
          v16 = -1LL;
          NetAdapterDriverProperty = GetNetAdapterDriverProperty(
                                       (const struct _GUID *)this + 15,
                                       &DEVPKEY_Device_DriverVersion,
                                       &v14);
          if ( NetAdapterDriverProperty >= 0 )
          {
            NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                         (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                         (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyDriverVersion",
                                         v14,
                                         0LL);
            if ( NetAdapterDriverProperty >= 0 )
              SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyPhysicalAddress",
                (const unsigned __int16 *)(*v4)[51],
                0LL);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
LABEL_33:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = NetAdapterDriverProperty;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_530eafb4e7d21fd8a51163fe16e2b6e3_Traceguids,
      &asc_1802D6BC0[v11],
      this,
      v13,
      -2LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v22);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)NetAdapterDriverProperty;
}
