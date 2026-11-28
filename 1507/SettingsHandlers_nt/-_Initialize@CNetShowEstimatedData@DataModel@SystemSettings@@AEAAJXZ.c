/*
 * XREFs of ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x18006AEB4
 * Callers:
 *     ?GetValue@CNetShowEstimatedData@DataModel@SystemSettings@@UEAA_NXZ @ 0x18006A5F0 (-GetValue@CNetShowEstimatedData@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?HandleNotification@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18006A710 (-HandleNotification@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAXUListenerCallbackEventD.c)
 *     ?get_IsApplicable@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006B670 (-get_IsApplicable@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x1800A020C (-GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800ACC64 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNetShowEstimatedData::_Initialize(
        SystemSettings::DataModel::CNetShowEstimatedData *this)
{
  int *Value; // rsi
  unsigned int v3; // ecx
  int WcmProperties; // edi
  unsigned int v5; // ecx
  __int64 v6; // r14
  int v8; // [rsp+28h] [rbp-50h]
  DWORD v9; // [rsp+80h] [rbp+8h] BYREF
  int v10; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v12; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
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
        0xCu,
        &WPP_a5d5e3ae15a574ce2690eaa39f75f1b2_Traceguids,
        &asc_1802D6E50[479LL - v3],
        this);
  }
  if ( !*((_BYTE *)this + 216) )
  {
    *((_BYTE *)this + 216) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(*((void **)this + 28));
  }
  *(_WORD *)((char *)this + 217) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 28),
                    *(unsigned int *)(*((_QWORD *)this + 12) + 24LL),
                    (char *)this + 232);
  if ( WcmProperties >= 0
    && (*(_DWORD *)(*((_QWORD *)this + 12) + 24LL) == 3 || (unsigned int)(*((_DWORD *)this + 63) - 2) <= 1) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 102);
    WcmProperties = GetDataUsageHelper(
                      *(unsigned int *)(*((_QWORD *)this + 12) + 24LL),
                      (char *)this + 232,
                      (char *)this + 816,
                      (char *)this + 824);
    if ( WcmProperties >= 0 )
    {
      *((_BYTE *)this + 217) = 1;
      WcmProperties = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 102) + 24LL))(
                        *((_QWORD *)this + 102),
                        &v10);
      if ( WcmProperties >= 0 )
        *((_BYTE *)this + 218) = v10 == 1;
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)L"IsApplicable");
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
      0xDu,
      &WPP_a5d5e3ae15a574ce2690eaa39f75f1b2_Traceguids,
      &asc_1802D6E50[v6],
      this,
      v8,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return (unsigned int)WcmProperties;
}
