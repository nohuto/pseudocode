/*
 * XREFs of ?_Init@CVPNSharingSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A6A64
 * Callers:
 *     ?CreateInstance@CVPNSharingSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEAPEAV123@@Z @ 0x1800A5164 (-CreateInstance@CVPNSharingSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEAPEAV123@@Z.c)
 *     ?HandleNotification@CVPNSharingSetting@DataModel@SystemSettings@@EEAAXAEAUVPNSettingNotificationItem@@@Z @ 0x1800A5E60 (-HandleNotification@CVPNSharingSetting@DataModel@SystemSettings@@EEAAXAEAUVPNSettingNotification.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqdll @ 0x18006B884 (WPP_SF_sqdll.c)
 *     ?GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z @ 0x18009FF04 (-GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z.c)
 *     ?GetNetworkConnectivity@@YAJAEBU_GUID@@PEAW4NLM_CONNECTIVITY@@@Z @ 0x1800A13C4 (-GetNetworkConnectivity@@YAJAEBU_GUID@@PEAW4NLM_CONNECTIVITY@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CVPNSharingSetting::_Init(
        SystemSettings::DataModel::CVPNSharingSetting *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  unsigned __int8 *v4; // r15
  unsigned int ConnectionSharingState; // esi
  unsigned int v6; // ecx
  __int64 v7; // r14
  int v9; // [rsp+28h] [rbp-60h]
  int v10; // [rsp+30h] [rbp-58h]
  int v11; // [rsp+38h] [rbp-50h]
  DWORD v12; // [rsp+90h] [rbp+8h] BYREF
  enum NLM_CONNECTIVITY v13; // [rsp+98h] [rbp+10h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+18h] BYREF
  int *v15; // [rsp+A8h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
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
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        &asc_1802DDC90[479LL - v3],
        this);
  }
  if ( (int)GetNetworkConnectivity((const struct _GUID *)((char *)this + 216), &v13) >= 0 && v13 )
  {
    v4 = (unsigned __int8 *)this + 232;
    ConnectionSharingState = GetConnectionSharingState(
                               (const struct _GUID *)((char *)this + 216),
                               (bool *)this + 232,
                               (bool *)this + 233);
  }
  else
  {
    v4 = (unsigned __int8 *)this + 232;
    *((_BYTE *)this + 232) = 0;
    ConnectionSharingState = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v11 = *((unsigned __int8 *)this + 233);
    v10 = *v4;
    v9 = ConnectionSharingState;
    WPP_SF_sqdll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
      &asc_1802DDC90[v7],
      this,
      v9,
      v10,
      v11,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return ConnectionSharingState;
}
