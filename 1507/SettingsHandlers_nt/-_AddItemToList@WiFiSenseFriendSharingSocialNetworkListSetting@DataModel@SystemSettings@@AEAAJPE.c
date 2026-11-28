/*
 * XREFs of ?_AddItemToList@WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@AEAAJPEAUIWiFiSocialNetwork@@@Z @ 0x180093944
 * Callers:
 *     ?DoGenericAsyncWork@WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008B790 (-DoGenericAsyncWork@WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@MEA.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002B5F0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?CreateInstance@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@SAJPEAUIWiFiSocialNetwork@@PEAPEAV123@@Z @ 0x18008A8B4 (-CreateInstance@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@SAJPEAUIWiFiSocialNetwor.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::WiFiSenseFriendSharingSocialNetworkListSetting::_AddItemToList(
        SystemSettings::DataModel::WiFiSenseFriendSharingSocialNetworkListSetting *this,
        struct IWiFiSocialNetwork *a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  int v6; // ebx
  PVOID *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rdx
  _QWORD *v10; // r10
  unsigned int v11; // ecx
  __int64 v12; // rcx
  USHORT v13; // dx
  unsigned int v14; // ecx
  unsigned int v15; // edx
  __int64 v16; // r14
  __int64 v18; // [rsp+20h] [rbp-30h]
  int v19; // [rsp+28h] [rbp-28h]
  struct SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *v20; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h]
  int *v23; // [rsp+48h] [rbp-8h]
  DWORD v24; // [rsp+90h] [rbp+40h] BYREF
  __int64 v25; // [rsp+98h] [rbp+48h] BYREF

  v22 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11Au,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11Au,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v5],
        this);
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  v6 = SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::CreateInstance(a2, &v20);
  if ( v6 >= 0 )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *, GUID *, __int64 *))v20)(
           v20,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           &v25);
    if ( v6 >= 0 )
    {
      v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
             *((_QWORD *)this + 23),
             0,
             v25,
             1);
      if ( v6 >= 0 )
        goto LABEL_32;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_32;
      v14 = 5 * (*Value + 1);
      if ( v14 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v14;
      v13 = 285;
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_32;
      v11 = 5 * (*Value + 1);
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      v13 = 284;
    }
    LODWORD(v18) = v6;
    WPP_SF_sD(v10[2], v13, &WPP_7e270e540b70192176858806ac391d41_Traceguids, &asc_1802DA530[v12], v18);
LABEL_32:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_33:
    v7 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_34;
  }
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_40;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v8 = 5 * (*Value + 1);
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(v18) = v6;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11Bu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v9],
      v18);
    goto LABEL_33;
  }
LABEL_34:
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    v19 = v6;
    WPP_SF_sqd(
      (TRACEHANDLE)v7[2],
      0x11Eu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v16],
      this,
      v19);
  }
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)v6;
}
