/*
 * XREFs of ?Invoke@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800EB3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x18007D9A0 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::Invoke(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        HWND a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  PVOID *v6; // rcx
  unsigned int v7; // edx
  unsigned int v8; // edx
  __int64 v9; // rsi
  int v11; // [rsp+28h] [rbp-20h]
  DWORD v12; // [rsp+50h] [rbp+8h] BYREF
  int TlsValue; // [rsp+60h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_e629be5b41ccc1f2dd4cbcb385cfbee6_Traceguids,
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
        &WPP_e629be5b41ccc1f2dd4cbcb385cfbee6_Traceguids,
        &asc_1802E3EB0[479LL - v7],
        this);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)this + 29) )
  {
    *((_QWORD *)this + 29) = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CSetDateTimeFlyout *)((char *)this + 240),
      a2);
    *((_BYTE *)this + 225) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18026F618);
    (*(void (__fastcall **)(SystemSettings::DataModel::CSetDateTimeFlyout *, SystemSettings::DataModel::CSetDateTimeFlyout *))(*(_QWORD *)this + 192LL))(
      this,
      this);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = 0;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0xDu,
      &WPP_e629be5b41ccc1f2dd4cbcb385cfbee6_Traceguids,
      &asc_1802E3EB0[v9],
      this,
      v11);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return 0LL;
}
