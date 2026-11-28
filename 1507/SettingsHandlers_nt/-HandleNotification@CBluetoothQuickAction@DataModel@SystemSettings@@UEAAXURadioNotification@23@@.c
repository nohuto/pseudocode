/*
 * XREFs of ?HandleNotification@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180195D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180190860 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CBluetoothQuickAction::HandleNotification(__int64 a1, int *a2)
{
  int *Value; // rdi
  const char *v5; // rdx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // edx
  int v9; // [rsp+28h] [rbp-70h]
  _OWORD v10[5]; // [rsp+40h] [rbp-58h] BYREF
  DWORD v11; // [rsp+A0h] [rbp+8h] BYREF
  int TlsValue; // [rsp+B0h] [rbp+18h] BYREF
  int *v13; // [rsp+B8h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = *a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
      &asc_1802FA820[v7],
      a1 - 184,
      v9,
      -2LL);
  }
  if ( (*(int (__fastcall **)(__int64, const char *))(*(_QWORD *)(a1 - 184) + 256LL))(a1 - 184, v5) >= 0 )
  {
    if ( *a2 == 5 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), L"Value");
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), L"QuickActionIsActive");
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)&stru_18026F618);
    }
    else
    {
      v10[0] = *(_OWORD *)a2;
      v10[1] = *((_OWORD *)a2 + 1);
      SystemSettings::DataModel::CRadioInstanceListBase::HandleNotification(a1, (int *)v10);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 184);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
        &asc_1802FA820[479LL - v8],
        a1 - 184);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
}
