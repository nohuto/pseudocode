/*
 * XREFs of ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x18006B110
 * Callers:
 *     ?GetValue@CNetworkSharingHandler@DataModel@SystemSettings@@UEAA_NXZ @ 0x18006A620 (-GetValue@CNetworkSharingHandler@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?HandleNotification@CNetworkSharingHandler@DataModel@SystemSettings@@EEAAXUListenerCallbackEventData@23@@Z @ 0x18006A740 (-HandleNotification@CNetworkSharingHandler@DataModel@SystemSettings@@EEAAXUListenerCallbackEvent.c)
 *     ?get_IsApplicable@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006B6B0 (-get_IsApplicable@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006B780 (-get_IsEnabled@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqdll @ 0x18006B884 (WPP_SF_sqdll.c)
 *     ?GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z @ 0x18009FF04 (-GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800ACC64 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::_Initialize(
        SystemSettings::DataModel::CNetworkSharingHandler *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  int WcmProperties; // ebp
  unsigned int v5; // ecx
  __int64 v6; // r14
  DWORD v8; // [rsp+90h] [rbp+8h] BYREF
  int TlsValue; // [rsp+98h] [rbp+10h] BYREF
  int *v10; // [rsp+A0h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v8 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v8 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v10 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_a5d5e3ae15a574ce2690eaa39f75f1b2_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_a5d5e3ae15a574ce2690eaa39f75f1b2_Traceguids,
        &asc_1802D6E50[479LL - v3],
        this);
  }
  if ( !*((_BYTE *)this + 216) )
  {
    *((_BYTE *)this + 216) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(*((void **)this + 28));
  }
  *((_BYTE *)this + 218) = 0;
  *((_BYTE *)this + 217) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 28),
                    *(unsigned int *)(*((_QWORD *)this + 12) + 24LL),
                    (char *)this + 232);
  if ( WcmProperties >= 0 && (unsigned int)(*((_DWORD *)this + 63) - 2) <= 1 )
    WcmProperties = GetConnectionSharingState(
                      (const struct _GUID *)((char *)this + 232),
                      (bool *)this + 217,
                      (bool *)this + 218);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)L"IsApplicable");
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqdll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      20,
      (unsigned int)&WPP_a5d5e3ae15a574ce2690eaa39f75f1b2_Traceguids,
      (unsigned int)&asc_1802D6E50[v6],
      (char)this,
      WcmProperties,
      *((_BYTE *)this + 217),
      *((_BYTE *)this + 218));
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v8);
  return (unsigned int)WcmProperties;
}
