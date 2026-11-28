/*
 * XREFs of ?OnTetheringAsyncOperationComplete@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXJ@Z @ 0x1800ADE90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?Notify@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBUListenerCallbackEventData@23@@Z @ 0x1800AD118 (-Notify@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Syste.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnTetheringAsyncOperationComplete(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        int a2)
{
  RTL_SRWLOCK *v4; // rcx
  int *Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // edx
  int v9; // [rsp+28h] [rbp-290h]
  _DWORD v10[158]; // [rsp+40h] [rbp-278h] BYREF
  DWORD v11; // [rsp+2C8h] [rbp+10h] BYREF
  int TlsValue; // [rsp+2D0h] [rbp+18h] BYREF
  int *v13; // [rsp+2D8h] [rbp+20h]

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
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
      &asc_1802DE6B0[v7],
      (char *)this - 176,
      v9,
      -2LL);
  }
  v10[0] = 3;
  v10[2] = a2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Notify(
    v4,
    (__int64)v10);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 176);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
        &asc_1802DE6B0[479LL - v8],
        (char *)this - 176);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
}
