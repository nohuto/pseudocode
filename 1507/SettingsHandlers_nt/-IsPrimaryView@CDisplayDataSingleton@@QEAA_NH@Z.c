/*
 * XREFs of ?IsPrimaryView@CDisplayDataSingleton@@QEAA_NH@Z @ 0x1800BF4A8
 * Callers:
 *     ?GetValue@CDisplayMainMonitor@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800BC780 (-GetValue@CDisplayMainMonitor@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6CE0 (-get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800CB65C (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall CDisplayDataSingleton::IsPrimaryView(CDisplayDataSingleton *this, int a2)
{
  CDisplayDataSingleton **Value; // rbx
  unsigned __int8 v4; // di
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  bool IsPrimaryView; // al
  unsigned int v9; // edx
  __int64 v10; // rsi
  __int64 v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+28h] [rbp-40h]
  CDisplayDataSingleton *TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v15; // [rsp+80h] [rbp+18h] BYREF
  CDisplayDataSingleton **v16; // [rsp+88h] [rbp+20h]

  TlsValue = this;
  Value = (CDisplayDataSingleton **)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  v4 = 1;
  if ( Value )
    ++*(_DWORD *)Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v13 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x44u,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v7],
      &g_DisplayDataSingleton,
      v13,
      -2LL);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !qword_180371708
    || (IsPrimaryView = CDisplayData::IsPrimaryView(qword_180371708, a2),
        v5 = (PVOID *)WPP_GLOBAL_Control,
        !IsPrimaryView) )
  {
    v4 = 0;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v9 = 5 * *(_DWORD *)Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v12) = v4;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x45u,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v10],
      &g_DisplayDataSingleton,
      v12);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v4;
}
