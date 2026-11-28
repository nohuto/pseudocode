/*
 * XREFs of ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A0EA4
 * Callers:
 *     ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x1800A020C (-GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800A1CF4 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800A2280 (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001D568 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x18006DD60 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_s_guid_ @ 0x18007630C (WPP_SF_s_guid_.c)
 *     ?GetMbnConnection@@YAJAEBU_GUID@@PEAPEAUIMbnConnection@@@Z @ 0x1800A0A84 (-GetMbnConnection@@YAJAEBU_GUID@@PEAPEAUIMbnConnection@@@Z.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x180223E2C (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetMbnNetworkProfileName(const struct _GUID *a1, unsigned __int16 **a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int MbnConnection; // r14d
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r9
  unsigned int v14; // edx
  __int64 v15; // r15
  __int64 v17; // [rsp+20h] [rbp-60h]
  struct IMbnConnection *v18; // [rsp+30h] [rbp-50h] BYREF
  int TlsValue; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h]
  int *v21; // [rsp+48h] [rbp-38h]
  _OWORD v22[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h]
  DWORD v24; // [rsp+C8h] [rbp+48h] BYREF
  int v25; // [rsp+D0h] [rbp+50h] BYREF
  BSTR bstrString; // [rsp+D8h] [rbp+58h] BYREF

  v20 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x39u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v6],
      (__int64)a1);
  }
  *a2 = 0LL;
  v18 = 0LL;
  MbnConnection = GetMbnConnection(a1, &v18);
  if ( MbnConnection >= 0 )
  {
    bstrString = 0LL;
    MbnConnection = ((__int64 (__fastcall *)(struct IMbnConnection *, int *, BSTR *))v18->lpVtbl->GetConnectionState)(
                      v18,
                      &v25,
                      &bstrString);
    if ( MbnConnection >= 0 )
    {
      if ( v25 == 1 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( bstrString[v10] );
        MbnConnection = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, (const unsigned __int16 *)bstrString, v10, v17, a2);
      }
      else
      {
        memset(v22, 0, sizeof(v22));
        v23 = 0LL;
        MbnConnection = CMbnApiUtil::GetDefaultProfileName((CMbnApiUtil *)v22, a1, (unsigned __int16 **)&bstrString);
        if ( MbnConnection >= 0 )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( bstrString[v13] );
          MbnConnection = _AllocStringWorker<CTCoAllocPolicy>(
                            v12,
                            v11,
                            (const unsigned __int16 *)bstrString,
                            v13,
                            v17,
                            a2);
        }
        CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)v22);
      }
    }
    SysFreeString(bstrString);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(v17) = MbnConnection;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Au,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v15],
      v17);
  }
  if ( v18 )
    ((void (__fastcall *)(struct IMbnConnection *))v18->lpVtbl->Release)(v18);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)MbnConnection;
}
