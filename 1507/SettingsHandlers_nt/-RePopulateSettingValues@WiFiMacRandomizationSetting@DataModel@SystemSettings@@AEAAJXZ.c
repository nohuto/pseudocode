/*
 * XREFs of ?RePopulateSettingValues@WiFiMacRandomizationSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009127C
 * Callers:
 *     ?HandleNotification@WiFiMacRandomizationSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18008F650 (-HandleNotification@WiFiMacRandomizationSetting@DataModel@SystemSettings@@UEAAXUListenerCallback.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetInterfaceRandomizationStatus@@YAJAEBU_GUID@@PEAH@Z @ 0x1800A08A0 (-GetInterfaceRandomizationStatus@@YAJAEBU_GUID@@PEAH@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800ACC64 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::WiFiMacRandomizationSetting::RePopulateSettingValues(
        SystemSettings::DataModel::WiFiMacRandomizationSetting *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  int WcmProperties; // ebp
  unsigned int v5; // ecx
  __int64 v6; // rsi
  int v8; // [rsp+28h] [rbp-40h]
  DWORD v9; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v11; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12Au,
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
        0x12Au,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v3],
        this);
  }
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 102),
                    2LL,
                    (char *)this + 224);
  if ( WcmProperties >= 0 )
    WcmProperties = GetInterfaceRandomizationStatus((const struct _GUID *)this + 14, (int *)this + 202);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)&stru_18026F618);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v8 = WcmProperties;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12Bu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v6],
      this,
      v8,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return (unsigned int)WcmProperties;
}
