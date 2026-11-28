/*
 * XREFs of ?_Initialize@WiFiMacRandomizationSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180094814
 * Callers:
 *     ?GetValue@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18008E910 (-GetValue@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180092B90 (-SetValue@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?get_IsApplicable@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180098930 (-get_IsApplicable@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsEnabled@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180098C40 (-get_IsEnabled@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800990E0 (-get_IsSetByGroupPolicy@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetInterfaceRandomizationStatus@@YAJAEBU_GUID@@PEAH@Z @ 0x1800A08A0 (-GetInterfaceRandomizationStatus@@YAJAEBU_GUID@@PEAH@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800ACC64 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::WiFiMacRandomizationSetting::_Initialize(
        SystemSettings::DataModel::WiFiMacRandomizationSetting *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  int WcmProperties; // esi
  unsigned int v6; // edx
  __int64 v7; // rdi
  int v9; // [rsp+28h] [rbp-50h]
  DWORD v10; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int *v12; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x128u,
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
        0x128u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  WcmProperties = 0;
  if ( !*((_BYTE *)this + 216) )
  {
    *((_BYTE *)this + 216) = 1;
    *((_DWORD *)this + 202) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(*((void **)this + 102));
    WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                      *((_QWORD *)this + 102),
                      2LL,
                      (char *)this + 224);
    if ( WcmProperties >= 0 )
      WcmProperties = GetInterfaceRandomizationStatus((const struct _GUID *)this + 14, (int *)this + 202);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = WcmProperties;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0x129u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v7],
      this,
      v9,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return (unsigned int)WcmProperties;
}
