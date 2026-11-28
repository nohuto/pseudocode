/*
 * XREFs of ?_TestSigningEnabled@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@KA_NXZ @ 0x1800969F8
 * Callers:
 *     ?GetNetworkProfileHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18008CD9C (-GetNetworkProfileHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 SystemSettings::DataModel::CNetworkProfileHelperSingleton::_TestSigningEnabled(void)
{
  int *Value; // rbx
  unsigned __int8 v1; // di
  unsigned int v2; // ecx
  __int64 v3; // rcx
  NTSTATUS v4; // eax
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  unsigned int v8; // edx
  __int64 v9; // rsi
  __int64 v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+20h] [rbp-48h]
  DWORD v13; // [rsp+70h] [rbp+8h] BYREF
  int SystemInformation; // [rsp+78h] [rbp+10h] BYREF
  int v15; // [rsp+7Ch] [rbp+14h]
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v17; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  v1 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v2 = 5 * *Value;
    if ( v2 > 0x1E1 )
      v3 = 0LL;
    else
      v3 = 479LL - v2;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v3]);
  }
  SystemInformation = 8;
  v15 = 0;
  v4 = NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL);
  if ( v4 < 0 )
  {
    v5 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_21;
    v6 = 5 * (*Value + 1);
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v12 = v4 | 0x10000000;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x22u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v7],
      v12);
LABEL_20:
    v5 = (PVOID *)WPP_GLOBAL_Control;
LABEL_21:
    v1 = 0;
    goto LABEL_22;
  }
  if ( (v15 & 2) == 0 )
    goto LABEL_20;
  v5 = (PVOID *)WPP_GLOBAL_Control;
LABEL_22:
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(v11) = v1;
    WPP_SF_sD((TRACEHANDLE)v5[2], 0x23u, &WPP_7e270e540b70192176858806ac391d41_Traceguids, &asc_1802DA530[v9], v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v1;
}
