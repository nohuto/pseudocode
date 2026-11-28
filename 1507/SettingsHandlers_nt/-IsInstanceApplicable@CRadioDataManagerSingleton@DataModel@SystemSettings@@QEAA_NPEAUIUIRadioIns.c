/*
 * XREFs of ?IsInstanceApplicable@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NPEAUIUIRadioInstance@@W4RadioListDeviceType@23@@Z @ 0x180190E38
 * Callers:
 *     ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x18018F248 (-BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioL.c)
 *     ?IsInstanceApplicable@CBluetoothQuickAction@DataModel@SystemSettings@@MEAA_NPEAUIUIRadioInstance@@@Z @ 0x180196320 (-IsInstanceApplicable@CBluetoothQuickAction@DataModel@SystemSettings@@MEAA_NPEAUIUIRadioInstance.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::IsInstanceApplicable(
        __int64 a1,
        __int64 a2,
        int a3)
{
  int *Value; // rdi
  unsigned __int8 v6; // si
  void *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // r14
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF
  DWORD v15; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  v14 = a1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v6 = 1;
  if ( Value )
    ++*Value;
  v7 = &SystemSettings::DataModel::g_RadioDataManagerSingleton;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Cu,
      &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
      &asc_1802FA580[v9],
      &SystemSettings::DataModel::g_RadioDataManagerSingleton,
      a3,
      -2LL,
      Value);
  }
  if ( (*(int (__fastcall **)(__int64, __int64 *, void *))(*(_QWORD *)a2 + 72LL))(a2, &v14, v7) >= 0
    && a3 == 1
    && (_DWORD)v14 != 3 )
  {
    v6 = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Du,
      &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
      &asc_1802FA580[v11],
      &SystemSettings::DataModel::g_RadioDataManagerSingleton,
      v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v6;
}
