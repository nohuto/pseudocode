/*
 * XREFs of ?_DetermineIfMbnIsConnectable@CInternetSharingSingleton@DataModel@SystemSettings@@IEAAXXZ @ 0x180074FAC
 * Callers:
 *     ?OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180072480 (-OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x18006DD60 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     WPP_SF_s_guid_ @ 0x18007630C (WPP_SF_s_guid_.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x180223E2C (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CInternetSharingSingleton::_DetermineIfMbnIsConnectable(
        SystemSettings::DataModel::CInternetSharingSingleton *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  unsigned int v4; // edx
  _OWORD v5[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v6; // [rsp+58h] [rbp-8h]
  DWORD v7; // [rsp+A0h] [rbp+40h] BYREF
  BSTR pbstr; // [rsp+A8h] [rbp+48h] BYREF
  int TlsValue; // [rsp+B0h] [rbp+50h] BYREF
  int *v10; // [rsp+B8h] [rbp+58h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v7 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v7 = __g_tracingTlsSlot;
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
        0x26u,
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
        0x26u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v3],
        this);
  }
  pbstr = 0LL;
  memset(v5, 0, sizeof(v5));
  v6 = 0LL;
  if ( (int)CMbnApiUtil::GetDefaultProfileName(
              (CMbnApiUtil *)v5,
              (const struct _GUID *)((char *)this + 204),
              (unsigned __int16 **)&pbstr) >= 0
    && SysStringLen(pbstr) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_s_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)this + 204);
    *((_BYTE *)this + 245) = 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_s_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)this + 204);
    *((_BYTE *)this + 245) = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x29u,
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
        0x29u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v4],
        this);
  }
  CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)v5);
  SysFreeString(pbstr);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
}
