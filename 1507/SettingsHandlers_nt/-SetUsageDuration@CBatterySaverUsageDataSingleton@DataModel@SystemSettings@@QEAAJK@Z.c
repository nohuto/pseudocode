/*
 * XREFs of ?SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x18005AA74
 * Callers:
 *     ?DoGenericAsyncWork@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAAXXZ @ 0x1800501D0 (-DoGenericAsyncWork@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180018A5C (-GetInitResult@-$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x18005BF8C (-UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18005EAC4 (-clear@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::SetUsageDuration(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx
  unsigned int *Value; // rsi
  unsigned int v5; // ecx
  int InitResult; // ebx
  __int64 v7; // rax
  __int64 v8; // r14
  USHORT v9; // dx
  TRACEHANDLE v10; // rcx
  __int64 *v11; // rbx
  void *v12; // rcx
  __int64 v13; // r15
  __int64 v14; // r15
  __int64 *v15; // rax
  __int64 *i; // rax
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *v17; // rcx
  _QWORD *v18; // rcx
  unsigned int v19; // edx
  unsigned int v20; // edx
  int v22; // [rsp+28h] [rbp-50h]
  unsigned int *v23[9]; // [rsp+30h] [rbp-48h] BYREF
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *v24; // [rsp+80h] [rbp+8h] BYREF
  DWORD v25; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  v24 = this;
  v23[1] = (unsigned int *)-2LL;
  Value = (unsigned int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = (unsigned int *)&TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v5],
        &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::GetInitResult(v3);
  if ( InitResult >= 0 )
  {
    if ( a2 != dword_180370CE4 )
    {
      dword_180370CE4 = a2;
      v11 = *(__int64 **)qword_180370C70;
      while ( v11 != (__int64 *)qword_180370C70 )
      {
        v12 = (void *)v11[4];
        if ( v12 )
          operator delete[](v12);
        v13 = v11[5];
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v11[5]);
        v14 = v11[6];
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v11[6]);
        if ( !*((_BYTE *)v11 + 25) )
        {
          v15 = (__int64 *)v11[2];
          if ( *((_BYTE *)v15 + 25) )
          {
            for ( i = (__int64 *)v11[1]; !*((_BYTE *)i + 25) && v11 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v11 = i;
            v11 = i;
          }
          else
          {
            do
            {
              v11 = v15;
              v15 = (__int64 *)*v15;
            }
            while ( !*((_BYTE *)v15 + 25) );
          }
        }
      }
      std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::clear(&qword_180370C70);
      InitResult = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::UpdateQuery(v17, dword_180370CE4);
      if ( InitResult < 0 )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_51;
        v19 = 5 * *Value;
        if ( v19 > 0x1E1 )
          v8 = 0LL;
        else
          v8 = 479LL - v19;
        v9 = 23;
        goto LABEL_49;
      }
      LODWORD(v24) = 7;
      v23[0] = (unsigned int *)&v24;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
        (__int64)&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
        v23);
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
      goto LABEL_51;
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v20;
    v9 = 24;
LABEL_49:
    v10 = v18[2];
LABEL_50:
    v22 = InitResult;
    WPP_SF_sqd(
      v10,
      v9,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v8],
      &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
      v22);
    goto LABEL_51;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( (unsigned int)v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479 - v7;
    v9 = 22;
    v10 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    goto LABEL_50;
  }
LABEL_51:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)InitResult;
}
