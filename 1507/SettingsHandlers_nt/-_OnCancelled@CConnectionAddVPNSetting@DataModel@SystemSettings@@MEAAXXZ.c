/*
 * XREFs of ?_OnCancelled@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180066260
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ??_EVPNProviderInfo@@QEAAPEAXI@Z @ 0x1800635C4 (--_EVPNProviderInfo@@QEAAPEAXI@Z.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CConnectionAddVPNSetting::_OnCancelled(
        SystemSettings::DataModel::CConnectionAddVPNSetting *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  unsigned int v5; // edx
  __int64 v6; // rdx
  VPNProviderInfo *v7; // rcx
  unsigned int v8; // edx
  DWORD v9; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF
  int *v11; // [rsp+70h] [rbp+18h]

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
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v4 = 5 * *Value;
      if ( v4 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x30u,
          &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x30u,
          &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
          &asc_1802D5E30[479LL - v4],
          this);
      v3 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v3 != &WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 8) != 0 )
    {
      v5 = 5 * (*Value + 1);
      if ( v5 > 0x1E1 )
        v6 = 0LL;
      else
        v6 = 479LL - v5;
      WPP_SF_sD(
        (unsigned int)v3[2],
        49,
        (unsigned int)&WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        (unsigned int)&asc_1802D5E30[v6],
        1);
    }
  }
  WinSqmSetDWORD(0LL, 11860LL, 1LL);
  *((_DWORD *)this + 146) = 0;
  v7 = (VPNProviderInfo *)*((_QWORD *)this + 74);
  if ( v7 )
  {
    VPNProviderInfo::`vector deleting destructor'(v7);
    *((_QWORD *)this + 74) = 0LL;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        &asc_1802D5E30[479LL - v8],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
}
