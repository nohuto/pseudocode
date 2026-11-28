/*
 * XREFs of ?CheckAllowedList@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXPEAGPEAE@Z @ 0x18004D180
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004C5B8 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CheckAllowedList(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned __int16 *a2,
        unsigned __int8 *a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  int v8; // ebp
  wchar_t *v9; // rax
  _QWORD *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdi
  USHORT v13; // dx
  const wchar_t *v14; // r15
  const wchar_t **v15; // rsi
  unsigned int v16; // edx
  unsigned int v17; // edx
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h]
  int *v20; // [rsp+40h] [rbp-38h]
  DWORD v21; // [rsp+98h] [rbp+20h] BYREF

  v19 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x57u,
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
        0x57u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v7],
        this);
  }
  v8 = 0;
  v9 = wcsrchr(a2, 0x5Cu);
  if ( v9 )
  {
    v14 = v9 + 1;
    v15 = (const wchar_t **)off_1802D5360;
    while ( _wcsicmp(v14, *v15) )
    {
      ++v8;
      ++v15;
      if ( (unsigned __int64)v8 >= 0xB )
      {
        *a3 = 1;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_33;
        v16 = 5 * *Value;
        if ( v16 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v16;
        v13 = 90;
        goto LABEL_32;
      }
    }
    *a3 = 0;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
      goto LABEL_33;
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v17;
    v13 = 89;
    goto LABEL_32;
  }
  *a3 = 0;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v13 = 88;
LABEL_32:
    WPP_SF_sq(v10[2], v13, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v12], this);
  }
LABEL_33:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
}
