/*
 * XREFs of ??0CInternetSharingConnectionInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C13C
 * Callers:
 *     ??$Make@VCInternetSharingConnectionInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInternetSharingConnectionInfo@DataModel@SystemSettings@@@12@XZ @ 0x18006B938 (--$Make@VCInternetSharingConnectionInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ??0?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C0EC (--0-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 *     ?Register@?$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180072AE4 (-Register@-$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CInternetSharingConnectionInfo *__fastcall SystemSettings::DataModel::CInternetSharingConnectionInfo::CInternetSharingConnectionInfo(
        SystemSettings::DataModel::CInternetSharingConnectionInfo *this)
{
  __int64 v2; // rcx
  int *Value; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // edx
  DWORD v7; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v9; // [rsp+88h] [rbp+20h]

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>((__int64)this + 32);
  *(_QWORD *)this = &SystemSettings::DataModel::CInternetSharingConnectionInfo::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CInternetSharingConnectionInfo::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_BYTE *)this + 224) = 0;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v7 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v7 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v9 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x70u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x70u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v4],
        this);
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InternetSharingCallbackType>::Register(
    v2,
    this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x71u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x71u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v5],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
  return this;
}
