/*
 * XREFs of ?s_TimerCallback@DelayedProgressDisplayer@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18019B8A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 */

void __fastcall SystemSettings::DataModel::DelayedProgressDisplayer::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        volatile __int32 *a2,
        PTP_TIMER a3)
{
  int *Value; // rax
  __int64 v5; // rdx
  int *p_TlsValue; // rsi
  int v7; // eax
  __int64 v8; // rcx
  __int32 v9; // eax
  __int64 v10; // rdi
  unsigned int v11; // edx
  __int64 v12; // r14
  DWORD v13; // [rsp+58h] [rbp+10h] BYREF
  int TlsValue; // [rsp+68h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v7 = ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    if ( (unsigned int)(5 * v7) > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - (unsigned int)(5 * v7);
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_bf39ae56e6044420695bac8d055f463a_Traceguids,
      &asc_1802FB940[v8]);
  }
  v9 = _InterlockedExchange(a2 + 6, 0);
  v10 = *((_QWORD *)a2 + 2);
  if ( v9 )
    LOBYTE(v5) = 1;
  else
    v5 = 0LL;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 168LL))(v10, v5);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *p_TlsValue;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_bf39ae56e6044420695bac8d055f463a_Traceguids,
      &asc_1802FB940[v12]);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
}
