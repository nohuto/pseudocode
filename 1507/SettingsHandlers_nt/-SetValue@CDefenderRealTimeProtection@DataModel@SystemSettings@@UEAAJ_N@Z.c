/*
 * XREFs of ?SetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801E4B10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?RealTimeProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801E4754 (-RealTimeProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?SetValue@CDataLayerBase@@QEAAJPEBG0K@Z @ 0x1801E4878 (-SetValue@CDataLayerBase@@QEAAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDefenderRealTimeProtection::SetValue(
        SystemSettings::DataModel::CDefenderRealTimeProtection *this,
        unsigned __int8 a2)
{
  unsigned int v4; // esi
  int *Value; // rbx
  TRACEHANDLE *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rdi
  __int64 v13; // [rsp+28h] [rbp-40h]
  DWORD v14; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v16; // [rsp+88h] [rbp+20h]

  v4 = 0;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  v6 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_015f3b45460d5db9d4871f53e9b6d96a_Traceguids,
      &asc_180301EA0[v8],
      this,
      a2,
      -2LL);
    v6 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 46) )
  {
    v9 = CDataLayerBase::SetValue((CDataLayerBase *)v6, L"Real-Time Protection", L"DisableRealtimeMonitoring", a2 == 0);
    v4 = v9;
    if ( !a2 && v9 >= 0 )
      SystemSettings::DataModel::DefenderPCSettingsTelemetry::RealTimeProtectionOFF();
    v6 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  if ( v6 != (TRACEHANDLE *)&WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v4;
    WPP_SF_sqd(v6[2], 0xDu, &WPP_015f3b45460d5db9d4871f53e9b6d96a_Traceguids, &asc_180301EA0[v11], this, v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v4;
}
