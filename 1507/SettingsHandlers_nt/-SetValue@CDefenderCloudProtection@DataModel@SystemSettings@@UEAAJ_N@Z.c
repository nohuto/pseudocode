/*
 * XREFs of ?SetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801E4960
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?CloudProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801E33BC (-CloudProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?SetValue@CDataLayerBase@@QEAAJPEBG0K@Z @ 0x1801E4878 (-SetValue@CDataLayerBase@@QEAAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDefenderCloudProtection::SetValue(
        SystemSettings::DataModel::CDefenderCloudProtection *this,
        unsigned __int8 a2)
{
  unsigned int v4; // esi
  unsigned int v5; // ebp
  int *Value; // rbx
  TRACEHANDLE *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rdi
  __int64 v14; // [rsp+28h] [rbp-50h]
  int TlsValue; // [rsp+80h] [rbp+8h] BYREF
  DWORD v16; // [rsp+88h] [rbp+10h] BYREF
  int *v17; // [rsp+90h] [rbp+18h]

  v4 = 0;
  v5 = a2 != 0 ? 2 : 0;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  v7 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_015f3b45460d5db9d4871f53e9b6d96a_Traceguids,
      &asc_180301EA0[v9],
      this,
      a2,
      -2LL);
    v7 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 46) )
  {
    v10 = CDataLayerBase::SetValue((CDataLayerBase *)v7, L"SpyNet", L"SpyNetReporting", v5);
    v4 = v10;
    if ( !a2 && v10 >= 0 )
      SystemSettings::DataModel::DefenderPCSettingsTelemetry::CloudProtectionOFF();
    v7 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  if ( v7 != (TRACEHANDLE *)&WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v4;
    WPP_SF_sqd(v7[2], 0x11u, &WPP_015f3b45460d5db9d4871f53e9b6d96a_Traceguids, &asc_180301EA0[v12], this, v14);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return v4;
}
