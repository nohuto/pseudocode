/*
 * XREFs of ?CalculateHardwarePercentageHelper@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJNNPEAN@Z @ 0x18004CFAC
 * Callers:
 *     ?QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z @ 0x180059188 (-QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CalculateHardwarePercentageHelper(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        double a2,
        double a3,
        double *a4)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  unsigned int v8; // edx
  __int64 v9; // rdi
  USHORT v10; // dx
  TRACEHANDLE v11; // rcx
  unsigned int v12; // ecx
  int v14; // [rsp+28h] [rbp-60h]
  int TlsValue; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16; // [rsp+38h] [rbp-50h]
  int *v17; // [rsp+40h] [rbp-48h]
  DWORD v18; // [rsp+A0h] [rbp+18h] BYREF

  v16 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x42u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x42u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v7],
        this);
  }
  if ( a3 == 0.0 )
  {
    *a4 = 0.0;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v8 = 5 * *Value;
      if ( v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v8;
      v10 = 67;
      v11 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_23:
      v14 = 0;
      WPP_SF_sqd(v11, v10, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v9], this, v14);
    }
  }
  else
  {
    *a4 = a2 / a3 * 100.0;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v12 = 5 * *Value;
      if ( v12 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v12;
      v10 = 68;
      v11 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_23;
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return 0LL;
}
