/*
 * XREFs of ?SetValue@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180073710
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?SetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180073000 (-SetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUIPropert.c)
 *     ?SetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180073124 (-SetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUIPropertyVa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingConnectionInfo::SetValue(
        SystemSettings::DataModel::CInternetSharingConnectionInfo *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int *Value; // rbx
  PVOID *v5; // r10
  unsigned int v6; // ecx
  unsigned int v7; // edi
  __int64 v8; // rcx
  int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // rsi
  unsigned int v14; // [rsp+28h] [rbp-40h]
  DWORD v15; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v17; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x79u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x79u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v6],
        (char *)this - 32);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v7 = -2147418113;
  v8 = *((_QWORD *)this + 8);
  v9 = *(_DWORD *)(v8 + 16);
  if ( !v9 )
  {
    v10 = SystemSettings::DataModel::CInternetSharingSingleton::SetInternetSharingSsid((_RTL_CRITICAL_SECTION *)v8, a2);
    goto LABEL_15;
  }
  if ( v9 == 1 )
  {
    v10 = SystemSettings::DataModel::CInternetSharingSingleton::SetInternetSharingPasskey(
            (_RTL_CRITICAL_SECTION *)v8,
            a2);
LABEL_15:
    v5 = (PVOID *)WPP_GLOBAL_Control;
    v7 = v10;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = v7;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x7Au,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      &asc_1802D8060[v12],
      (char *)this - 32,
      v14,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v7;
}
