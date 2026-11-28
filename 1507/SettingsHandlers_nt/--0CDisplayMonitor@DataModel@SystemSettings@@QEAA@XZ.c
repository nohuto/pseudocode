/*
 * XREFs of ??0CDisplayMonitor@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6F54
 * Callers:
 *     ??$Make@VCDisplayMonitor@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayMonitor@DataModel@SystemSettings@@@12@XZ @ 0x1800B5170 (--$Make@VCDisplayMonitor@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDispl.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800180EC (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ?Register@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C09B4 (-Register@-$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CDisplayMonitor *__fastcall SystemSettings::DataModel::CDisplayMonitor::CDisplayMonitor(
        SystemSettings::DataModel::CDisplayMonitor *this)
{
  __int64 v2; // rcx
  int *Value; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // edx
  DWORD v7; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v9; // [rsp+98h] [rbp+20h]

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CDataSetting::CDataSetting((SystemSettings::DataModel::CDisplayMonitor *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CDisplayMonitor::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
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
        0xCu,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        &asc_1802DFCB0[479LL - v4],
        this);
  }
  SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::Register(v2, this);
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 12) = (char *)this + 216;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        &asc_1802DFCB0[479LL - v5],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
  return this;
}
