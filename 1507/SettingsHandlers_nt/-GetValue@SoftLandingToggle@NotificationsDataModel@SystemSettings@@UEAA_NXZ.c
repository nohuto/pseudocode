/*
 * XREFs of ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800DCD80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800DCF44 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 */

bool __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::GetValue(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this)
{
  int *Value; // rax
  bool v3; // cl
  int *p_TlsValue; // rbx
  unsigned int v5; // ecx
  bool v6; // si
  unsigned int v7; // ecx
  __int64 v8; // rdi
  BOOL v10; // [rsp+28h] [rbp-30h]
  DWORD v11; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_2558fa2c89530ef9ff5a9528f439216d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_2558fa2c89530ef9ff5a9528f439216d_Traceguids,
        &asc_1802E20C0[479LL - v5],
        this);
  }
  v6 = IsSoftLandingEnabled(v3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_2558fa2c89530ef9ff5a9528f439216d_Traceguids,
      &asc_1802E20C0[v8],
      this,
      v10);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return v6;
}
