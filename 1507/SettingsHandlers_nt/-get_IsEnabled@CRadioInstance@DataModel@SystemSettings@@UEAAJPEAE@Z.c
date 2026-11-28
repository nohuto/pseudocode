/*
 * XREFs of ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180193DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqdll @ 0x18006B884 (WPP_SF_sqdll.c)
 *     ?Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x18019B730 (-Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::get_IsEnabled(
        SystemSettings::DataModel::CRadioInstance *this,
        bool *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  bool v7; // al
  SystemSettings::DataModel::DelayedProgressDisplayer *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rsi
  __int64 v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+28h] [rbp-50h]
  BOOL v14; // [rsp+30h] [rbp-48h]
  int v15; // [rsp+38h] [rbp-40h]
  DWORD v16; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int *v18; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v15 = *((_DWORD *)this + 49);
    v14 = HIDWORD(qword_180374A88) != 0;
    v13 = *((_DWORD *)this + 51);
    WPP_SF_sqdll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
      &asc_1802FA580[v6],
      this,
      v13,
      v14,
      v15,
      -2LL);
  }
  if ( *((_DWORD *)this + 51) == 2 )
    v7 = HIDWORD(qword_180374A88) && *((_DWORD *)this + 49);
  else
    v7 = *((_DWORD *)this + 49) != 0;
  *a2 = v7;
  if ( v7 )
  {
    v8 = (SystemSettings::DataModel::DelayedProgressDisplayer *)*((_QWORD *)this + 28);
    if ( v8 )
      SystemSettings::DataModel::DelayedProgressDisplayer::Stop(v8);
  }
  if ( *((_BYTE *)this + 200) )
    *a2 = 1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v12) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x25u,
      &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
      &asc_1802FA580[v10],
      this,
      v12);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return 0LL;
}
