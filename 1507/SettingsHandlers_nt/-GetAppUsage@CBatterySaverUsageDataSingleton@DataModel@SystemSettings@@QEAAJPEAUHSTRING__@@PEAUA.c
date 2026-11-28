/*
 * XREFs of ?GetAppUsage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAUApp_Usage@23@@Z @ 0x1800514A4
 * Callers:
 *     ?_QueryUsageHardware@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@AEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x18005CF78 (-_QueryUsageHardware@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@AEAAJW4Batter.c)
 *     ?_QueryUsageProcess@CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@AEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x18005D400 (-_QueryUsageProcess@CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@AEAAJW4BatteryU.c)
 *     ?_QueryUsageProcess@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@AEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x18005D7FC (-_QueryUsageProcess@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@AEAAJW4Batter.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180018A5C (-GetInitResult@-$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??A?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@QEAAAEAUAPP_Info@DataModel@SystemSettings@@AEBQEAG@Z @ 0x18004C0A4 (--A-$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$allocator@U-$pair@QEAGUAPP_I.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18005F1BC (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pai.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppUsage(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        HSTRING a2,
        struct SystemSettings::DataModel::App_Usage *a3)
{
  _RTL_CRITICAL_SECTION *v5; // rcx
  unsigned __int16 *Value; // rbx
  unsigned int v7; // ecx
  int InitResult; // esi
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdi
  USHORT v12; // dx
  TRACEHANDLE v13; // rcx
  unsigned int v14; // edx
  unsigned __int16 *StringRawBuffer; // r14
  unsigned int v16; // edx
  _QWORD *v17; // rax
  unsigned int v18; // ecx
  int TlsValue; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v21[3]; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v22[16]; // [rsp+50h] [rbp-10h] BYREF
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *length; // [rsp+90h] [rbp+30h] BYREF
  DWORD v24; // [rsp+A8h] [rbp+48h] BYREF

  length = this;
  v21[1] = (unsigned __int16 *)-2LL;
  Value = (unsigned __int16 *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = (unsigned __int16 *)&TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Du,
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
        0x3Du,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v7],
        &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::GetInitResult(v5);
  if ( InitResult >= 0 )
  {
    if ( a2 )
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(a2, (UINT32 *)&length);
      v21[0] = StringRawBuffer;
      if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::find(
                        &qword_180370C70,
                        v22,
                        v21) == qword_180370C70 )
      {
        InitResult = -2147467259;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v16 = 5 * *(_DWORD *)Value;
          if ( v16 > 0x1E1 )
            v11 = 0LL;
          else
            v11 = 479LL - v16;
          v12 = 64;
          goto LABEL_17;
        }
      }
      else
      {
        v21[0] = StringRawBuffer;
        v17 = std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
                &qword_180370C70,
                v21);
        *(_OWORD *)a3 = *(_OWORD *)(v17 + 3);
        *((_OWORD *)a3 + 1) = *(_OWORD *)(v17 + 5);
        *((_OWORD *)a3 + 2) = *(_OWORD *)(v17 + 7);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v18 = 5 * *(_DWORD *)Value;
          if ( v18 > 0x1E1 )
            v11 = 0LL;
          else
            v11 = 479LL - v18;
          v12 = 65;
          v13 = *((_QWORD *)WPP_GLOBAL_Control + 2);
          goto LABEL_38;
        }
      }
    }
    else
    {
      InitResult = -2147467259;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v14 = 5 * *(_DWORD *)Value;
        if ( v14 > 0x1E1 )
          v11 = 0LL;
        else
          v11 = 479LL - v14;
        v12 = 63;
        goto LABEL_17;
      }
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v10 = 5 * *(_DWORD *)Value;
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      v12 = 62;
LABEL_17:
      v13 = v9[2];
LABEL_38:
      WPP_SF_sqd(
        v13,
        v12,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v11],
        &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
        InitResult);
    }
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)InitResult;
}
