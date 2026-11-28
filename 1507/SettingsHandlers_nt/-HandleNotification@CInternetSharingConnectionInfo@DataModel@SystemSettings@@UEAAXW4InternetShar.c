/*
 * XREFs of ?HandleNotification@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAXW4InternetSharingCallbackType@23@@Z @ 0x180070690
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqL @ 0x1800764A0 (WPP_SF_sqL.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CInternetSharingConnectionInfo::HandleNotification(RTL_SRWLOCK *a1, int a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // ecx
  int TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v9; // [rsp+78h] [rbp+10h] BYREF
  int *v10; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v10 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      123,
      (_DWORD)WPP_GLOBAL_Control,
      (unsigned int)&asc_1802D8060[v6],
      (char)a1,
      a2);
  }
  if ( a2 == 1 )
  {
    HIBYTE(word_180371028) = 0;
    (*((void (__fastcall **)(RTL_SRWLOCK *))a1[4].Ptr + 35))(a1 + 4);
    (*((void (__fastcall **)(RTL_SRWLOCK *, const WCHAR *, RTL_SRWLOCK *))a1[4].Ptr + 34))(a1 + 4, L"Value", a1 + 4);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a1 + 4, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a1 + 4, (const WCHAR *)L"IsApplicable");
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Cu,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Cu,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v7],
        a1);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
}
