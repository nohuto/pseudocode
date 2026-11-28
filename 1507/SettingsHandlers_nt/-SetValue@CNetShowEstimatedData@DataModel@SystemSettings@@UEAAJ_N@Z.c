/*
 * XREFs of ?SetValue@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18006A970
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNetShowEstimatedData::SetValue(
        SystemSettings::DataModel::CNetShowEstimatedData *this,
        unsigned __int8 a2)
{
  int *Value; // rsi
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // r15
  unsigned int v10; // edx
  __int64 v11; // r14
  __int64 v13; // [rsp+28h] [rbp-50h]
  int v14; // [rsp+28h] [rbp-50h]
  DWORD v15; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v17; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v14 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_a5d5e3ae15a574ce2690eaa39f75f1b2_Traceguids,
      &asc_1802D6E50[v7],
      (char *)this - 32,
      v14,
      -2LL);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v8 = 0;
  v9 = *((_QWORD *)this + 98);
  if ( v9 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, bool))(*(_QWORD *)v9 + 32LL))(*((_QWORD *)this + 98), a2 != 0);
    if ( v8 >= 0 )
      *((_BYTE *)this + 186) = a2;
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0xBu,
      &WPP_a5d5e3ae15a574ce2690eaa39f75f1b2_Traceguids,
      &asc_1802D6E50[v11],
      (char *)this - 32,
      v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v8;
}
