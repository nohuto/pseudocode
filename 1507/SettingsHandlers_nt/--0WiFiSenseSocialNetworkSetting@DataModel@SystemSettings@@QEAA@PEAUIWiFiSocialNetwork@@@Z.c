/*
 * XREFs of ??0WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@QEAA@PEAUIWiFiSocialNetwork@@@Z @ 0x1800879F0
 * Callers:
 *     ??$Make@VWiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAPEAUIWiFiSocialNetwork@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@@12@AEAPEAUIWiFiSocialNetwork@@@Z @ 0x180085E8C (--$Make@VWiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAPEAUIWiFiSocialNetwork@@@Det.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?IsUseWlanStrKeyOn@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x180090CFC (-IsUseWlanStrKeyOn@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *__fastcall SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::WiFiSenseSocialNetworkSetting(
        SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *this,
        struct IWiFiSocialNetwork *a2)
{
  int *Value; // rdi
  bool *v5; // rdx
  unsigned int v6; // ecx
  unsigned int v7; // edx
  DWORD v9; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  __int64 v11; // [rsp+98h] [rbp+20h] BYREF

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 200;
  *((_QWORD *)this + 25) = (char *)this + 200;
  *(_QWORD *)this = &SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *((_BYTE *)this + 233) = 0;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v5 = (bool *)"                                                                                                         "
               "                                                                                                         "
               "                                                                                                         "
               "                                                                                                         "
               "                                                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFFu,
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
        0xFFu,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v6],
        this);
  }
  if ( *((struct IWiFiSocialNetwork **)this + 28) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IWiFiSocialNetwork *, bool *))(*(_QWORD *)a2 + 8LL))(a2, v5);
    v11 = *((_QWORD *)this + 28);
    *((_QWORD *)this + 28) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::s_defaultHandlerData;
  *((_BYTE *)this + 232) = 0;
  SystemSettings::DataModel::IsUseWlanStrKeyOn(
    (SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *)((char *)this + 233),
    v5);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x100u,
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
        0x100u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v7],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return this;
}
