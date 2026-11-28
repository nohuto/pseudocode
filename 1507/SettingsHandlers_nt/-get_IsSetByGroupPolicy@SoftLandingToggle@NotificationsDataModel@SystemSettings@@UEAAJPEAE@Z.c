/*
 * XREFs of ?get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DD3B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x18002E938 (WPP_SF_sqdl.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::get_IsSetByGroupPolicy(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        bool *a2)
{
  int *Value; // rax
  const CHAR *v5; // rdx
  int *p_TlsValue; // rbx
  unsigned int v7; // ecx
  bool v8; // dl
  unsigned int v9; // ecx
  __int64 v10; // rdi
  int v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+30h] [rbp-38h]
  DWORD v14; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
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
        0xEu,
        &WPP_2558fa2c89530ef9ff5a9528f439216d_Traceguids,
        &asc_1802E20C0[479LL - v7],
        this);
  }
  v8 = SHWindowsPolicy(&POLID_DisableSoftLanding, v5);
  *a2 = v8;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v13 = v8;
    v12 = 0;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_2558fa2c89530ef9ff5a9528f439216d_Traceguids,
      &asc_1802E20C0[v10],
      this,
      v12,
      v13);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return 0LL;
}
