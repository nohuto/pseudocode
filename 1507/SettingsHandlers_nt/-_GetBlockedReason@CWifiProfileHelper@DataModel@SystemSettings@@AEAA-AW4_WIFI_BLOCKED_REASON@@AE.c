/*
 * XREFs of ?_GetBlockedReason@CWifiProfileHelper@DataModel@SystemSettings@@AEAA?AW4_WIFI_BLOCKED_REASON@@AEBU_GUID@@PEBG@Z @ 0x1800942EC
 * Callers:
 *     ?_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4ProfileHelperQueryStatus@23@@Z @ 0x1800949D8 (-_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_sq_guid_S @ 0x18009A0B0 (WPP_SF_sq_guid_S.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CWifiProfileHelper::_GetBlockedReason(__int64 a1, __int64 a2, __int64 a3)
{
  int *Value; // rbx
  unsigned int v7; // r15d
  int ProfileMetadata; // edi
  bool v9; // sf
  PVOID *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rsi
  char v17[8]; // [rsp+20h] [rbp-60h]
  __int64 v18; // [rsp+28h] [rbp-58h]
  DWORD v19; // [rsp+40h] [rbp-40h] BYREF
  PVOID pMemory; // [rsp+48h] [rbp-38h] BYREF
  int TlsValue; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h]
  int *v23; // [rsp+60h] [rbp-20h]
  __int128 v24; // [rsp+68h] [rbp-18h]
  int v25; // [rsp+C8h] [rbp+48h] BYREF

  v22 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sq_guid_S(*((_QWORD *)WPP_GLOBAL_Control + 2), a1, a2, a3);
  v25 = 0;
  pMemory = 0LL;
  v7 = 0;
  ProfileMetadata = WlanGetProfileMetadata(a2, a3, 0LL, L"Blocked", &v25, &pMemory);
  v9 = ProfileMetadata < 0;
  if ( ProfileMetadata > 0 )
    v9 = 1;
  if ( !v9 )
    goto LABEL_20;
  v10 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v11 = 5 * (*Value + 1);
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    if ( ProfileMetadata > 0 )
      v13 = (unsigned __int16)ProfileMetadata | 0x80070000;
    else
      v13 = ProfileMetadata;
    *(_DWORD *)v17 = v13;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x6Bu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v12],
      *(_QWORD *)v17);
LABEL_20:
    v10 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !ProfileMetadata && v25 == 16 )
  {
    v24 = *(_OWORD *)pMemory;
    v7 = v24;
  }
  if ( pMemory )
  {
    WlanFreeMemory(pMemory);
    pMemory = 0LL;
    v10 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v10 != &WPP_GLOBAL_Control && *((char *)v10 + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(v18) = v7;
    WPP_SF_sqd(
      (TRACEHANDLE)v10[2],
      0x6Cu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v15],
      a1,
      v18);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v7;
}
