/*
 * XREFs of ?HandleNotification@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAXUListenerCallbackEventData@23@@Z @ 0x180070FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?RefreshConnectionStatus@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180072894 (-RefreshConnectionStatus@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     WPP_SF_sqLL @ 0x180076530 (WPP_SF_sqLL.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CInternetSharingSingleton::HandleNotification(__int64 a1, _DWORD *a2)
{
  unsigned int *Value; // rdi
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // r8
  unsigned int v8; // edx
  unsigned int *v9[9]; // [rsp+40h] [rbp-48h] BYREF
  DWORD v10; // [rsp+98h] [rbp+10h] BYREF
  int v11; // [rsp+A0h] [rbp+18h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+20h] BYREF

  v9[1] = (unsigned int *)-2LL;
  Value = (unsigned int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = (unsigned int *)&TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v9[2] = Value;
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
    WPP_SF_sqLL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      a1 - 168,
      v7,
      (unsigned int)&asc_1802D8060[v7],
      a1 + 88,
      *a2,
      a2[6]);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a2[6] == 3 )
  {
    SystemSettings::DataModel::CInternetSharingSingleton::RefreshConnectionStatus((SystemSettings::DataModel::CInternetSharingSingleton *)(a1 - 168));
    v11 = 0;
    v9[0] = (unsigned int *)&v11;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      a1 - 168,
      v9);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0x1Eu,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 168);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0x1Eu,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v8],
        a1 - 168);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
}
