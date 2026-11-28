/*
 * XREFs of ?DoGetValueAsyncWork@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1800455C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180048710 (-_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::DoGetValueAsyncWork(
        SystemSettings::DataModel::CBackgroundAppsAppList *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  __int64 v4; // rdx
  int v5; // ebx
  __int64 updated; // r8
  PVOID v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rsi
  USHORT v10; // dx
  TRACEHANDLE v11; // rcx
  unsigned int v12; // edx
  int v13; // [rsp+28h] [rbp-40h]
  DWORD v14; // [rsp+78h] [rbp+10h] BYREF
  int v15; // [rsp+80h] [rbp+18h]
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x61u,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x61u,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        &asc_180270C90[479LL - v3],
        this);
  }
  v5 = RoInitialize(1LL);
  v15 = v5;
  if ( v5 >= 0 )
  {
    updated = (unsigned int)SystemSettings::DataModel::CBackgroundAppsAppList::_UpdateAppSetting(this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v12 = 5 * *Value;
      if ( v12 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v12;
      v10 = 99;
      v13 = updated;
      v11 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_23;
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v8 = 5 * *Value;
      if ( v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v8;
      v10 = 98;
      v13 = v5;
      v11 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_23:
      WPP_SF_sqd(v11, v10, &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids, &asc_180270C90[v9], this, v13, -2LL, Value);
    }
  }
  if ( v5 >= 0 )
    RoUninitialize(v7, v4, updated);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
}
