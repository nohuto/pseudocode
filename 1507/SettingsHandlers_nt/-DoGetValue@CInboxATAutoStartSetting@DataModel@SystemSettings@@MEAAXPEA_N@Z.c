/*
 * XREFs of ?DoGetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x180034D20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::DoGetValue(
        SystemSettings::DataModel::CInboxATAutoStartSetting *this,
        bool *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  DWORD v7; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v7 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v7 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        &WPP_fb40cd03751189a8fbef9260cf16541f_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        &WPP_fb40cd03751189a8fbef9260cf16541f_Traceguids,
        &asc_1802D2680[479LL - v5],
        this);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATAutoStartSetting *, const WCHAR *, SystemSettings::DataModel::CInboxATAutoStartSetting *))(*(_QWORD *)this + 296LL))(
    this,
    L"Value",
    this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_fb40cd03751189a8fbef9260cf16541f_Traceguids,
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
        &WPP_fb40cd03751189a8fbef9260cf16541f_Traceguids,
        &asc_1802D2680[479LL - v6],
        this);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
}
