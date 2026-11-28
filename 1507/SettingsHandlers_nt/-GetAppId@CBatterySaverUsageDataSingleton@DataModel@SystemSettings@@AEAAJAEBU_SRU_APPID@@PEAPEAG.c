/*
 * XREFs of ?GetAppId@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJAEBU_SRU_APPID@@PEAPEAGPEAW4AppType@23@@Z @ 0x1800512E0
 * Callers:
 *     ?QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z @ 0x180059188 (-QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppId(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        const struct _SRU_APPID *a2,
        unsigned __int16 **a3,
        enum SystemSettings::DataModel::AppType *a4)
{
  int *Value; // rbx
  PVOID *v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // esi
  unsigned int v12; // edx
  __int64 v13; // rdi
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h]
  int *v17; // [rsp+40h] [rbp-38h]
  DWORD v18; // [rsp+88h] [rbp+10h] BYREF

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
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x45u,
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
        0x45u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v10],
        this);
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
  v11 = 0;
  switch ( *(_DWORD *)a2 )
  {
    case 0:
      *a3 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
      *(_DWORD *)a4 = 0;
      goto LABEL_18;
    case 1:
      *a3 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
      *(_DWORD *)a4 = 2;
      goto LABEL_18;
    case 2:
      *a3 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
      *(_DWORD *)a4 = 1;
LABEL_18:
      v9 = (PVOID *)WPP_GLOBAL_Control;
      goto LABEL_19;
  }
  v11 = -2147467259;
LABEL_19:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_sqd(
      (TRACEHANDLE)v9[2],
      0x46u,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v13],
      this,
      v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return v11;
}
