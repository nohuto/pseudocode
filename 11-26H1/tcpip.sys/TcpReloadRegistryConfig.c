/*
 * XREFs of TcpReloadRegistryConfig
 * Callers:
 *     TcpNsiReloadRegistryConfig
 *     TcpStartModule
 * Callees:
 *     TcpArmGlobalTimer
 *     TcpCheckLedbatTargetDelay
 *     TcpComputeSynRcvdLimit
 *     TcpConfigureCubicFromReg
 *     TcpUpdateFastopenKey
 *     TcpUpdateMaxPartitionCount
 *     WPP_SF_
 */

__int64 TcpReloadRegistryConfig()
{
  __int64 result; // rax
  char v1; // al
  int v2; // eax
  int v3; // eax
  int v4; // eax
  __int64 v5; // rcx
  int ValueKey; // eax
  PVOID v7; // rcx
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // [rsp+20h] [rbp-20h]
  __int64 v21; // [rsp+20h] [rbp-20h]
  __int64 v22; // [rsp+20h] [rbp-20h]
  __int64 v23; // [rsp+20h] [rbp-20h]
  __int64 v24; // [rsp+20h] [rbp-20h]
  __int64 v25; // [rsp+20h] [rbp-20h]
  __int64 v26; // [rsp+20h] [rbp-20h]
  __int64 v27; // [rsp+20h] [rbp-20h]
  __int64 v28; // [rsp+20h] [rbp-20h]
  __int64 v29; // [rsp+20h] [rbp-20h]
  __int64 v30; // [rsp+20h] [rbp-20h]
  __int64 v31; // [rsp+20h] [rbp-20h]
  __int64 v32; // [rsp+20h] [rbp-20h]
  __int64 v33; // [rsp+20h] [rbp-20h]
  __int64 v34; // [rsp+20h] [rbp-20h]
  __int64 v35; // [rsp+20h] [rbp-20h]
  __int64 v36; // [rsp+20h] [rbp-20h]
  __int64 v37; // [rsp+20h] [rbp-20h]
  __int64 v38; // [rsp+20h] [rbp-20h]
  int v39; // [rsp+70h] [rbp+30h] BYREF
  PVOID P; // [rsp+78h] [rbp+38h] BYREF
  __int64 v41; // [rsp+80h] [rbp+40h] BYREF

  v41 = 0LL;
  P = 0LL;
  v39 = 0;
  result = NetioOpenKey(
             (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             0x80000000LL,
             (__int64)&v41);
  if ( (int)result < 0 )
  {
    return result;
  }
  LODWORD(v20) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"ConnectFailFast", 4LL, 64LL, v20, (__int64)&P, (__int64)&v39) < 0
    || *(_DWORD *)P > 1u )
  {
    v1 = 0;
  }
  else
  {
    v1 = *(_BYTE *)P;
  }
  ConnectFailFast = v1;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v21) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"SendTrackerSackLimit", 4LL, 64LL, v21, (__int64)&P, (__int64)&v39) < 0 )
  {
    v2 = 256;
  }
  else
  {
    v2 = *(_DWORD *)P;
  }
  TcpSendTrackerSackLimit = v2;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v22) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"TcpPacingRate", 4LL, 64LL, v22, (__int64)&P, (__int64)&v39) >= 0 )
  {
    TcpPacingRate = *(_DWORD *)P;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v23) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"RLedbatTargetDelay", 4LL, 64LL, v23, (__int64)&P, (__int64)&v39) < 0
    || (v3 = *(_DWORD *)P) == 0 )
  {
    v3 = 40;
  }
  RLedbatTargetDelay = v3;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v24) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"TcpSack", 4LL, 64LL, v24, (__int64)&P, (__int64)&v39) < 0
    || (v4 = *(_DWORD *)P, *(_DWORD *)P > 1u) )
  {
    v4 = 1;
  }
  TcpSackEnabled = v4;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v25) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"TcpFastopenKey", 3LL, 64LL, v25, (__int64)&P, (__int64)&v39) >= 0
    && v39 == 16
    && (int)TcpUpdateFastopenKey((PUCHAR)P, 0x10u) >= 0 )
  {
    TcpArmGlobalTimer(v5, 0);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_51d71de6cec2340c8e07230f6d121707_Traceguids);
    }
  }
  else
  {
    TcpArmGlobalTimer(v5, 600000);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v26) = 1936745300;
  ValueKey = NetioQueryValueKey(v41, (__int64)L"TcpSynRcvdLimit", 4LL, 64LL, v26, (__int64)&P, (__int64)&v39);
  v7 = P;
  if ( ValueKey >= 0 )
  {
    v8 = *(_DWORD *)P;
    if ( *(_DWORD *)P )
    {
      SynRcvdLimitSet = 1;
LABEL_42:
      SynRcvdLimit = v8;
      goto LABEL_43;
    }
  }
  if ( SynRcvdLimitSet )
  {
    SynRcvdLimitSet = 0;
    v8 = TcpComputeSynRcvdLimit(0LL);
    v7 = P;
    goto LABEL_42;
  }
LABEL_43:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    P = 0LL;
  }
  LODWORD(v27) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"TcpInputQueueUpperLimit", 4LL, 64LL, v27, (__int64)&P, (__int64)&v39) < 0
    || (v9 = *(unsigned int *)P, !(_DWORD)v9) )
  {
    v9 = 2 * ReassemblyLimit;
  }
  TcpInputQueueUpperLimit = v9;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v28) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"TcpBatchOptimizationEnabled", 4LL, 64LL, v28, (__int64)&P, (__int64)&v39) < 0
    || (v10 = *(_DWORD *)P, *(_DWORD *)P > 1u) )
  {
    v10 = 1;
  }
  TcpBatchOptimizationEnabled = v10;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v29) = 1936745300;
  if ( (int)NetioQueryValueKey(
              v41,
              (__int64)L"TcpAllowUnconstrainedInterfaceLso",
              4LL,
              64LL,
              v29,
              (__int64)&P,
              (__int64)&v39) < 0
    || (v11 = *(_DWORD *)P, *(_DWORD *)P > 1u) )
  {
    v11 = 0;
  }
  TcpAllowUnconstrainedInterfaceLso = v11;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v30) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"TcpFlowLabelRefresh", 4LL, 64LL, v30, (__int64)&P, (__int64)&v39) < 0
    || (v12 = *(_DWORD *)P, *(_DWORD *)P > 1u) )
  {
    v12 = 0;
  }
  TcpFlowLabelRefresh = v12;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v31) = 1936745300;
  if ( (int)NetioQueryValueKey(
              v41,
              (__int64)L"TcpFlowLabelRefreshOnSynRexmit",
              4LL,
              64LL,
              v31,
              (__int64)&P,
              (__int64)&v39) < 0
    || (v13 = *(_DWORD *)P, *(_DWORD *)P > 1u) )
  {
    v13 = 0;
  }
  TcpFlowLabelRefreshOnSynRexmit = v13;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v32) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"TcpRcvBufDefault", 4LL, 64LL, v32, (__int64)&P, (__int64)&v39) >= 0
    && (v14 = *(_DWORD *)P) != 0 )
  {
    if ( v14 > 0x3FFFFFFF )
    {
      v14 = 0x3FFFFFFF;
    }
  }
  else
  {
    v14 = 0xFFFF;
  }
  TcpRcvBufDefault = v14;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v33) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"TcpRcvBufMax", 4LL, 64LL, v33, (__int64)&P, (__int64)&v39) >= 0
    && (v15 = *(_DWORD *)P) != 0 )
  {
    if ( v15 > 0x3FFFFFFF )
    {
      v15 = 0x3FFFFFFF;
    }
  }
  else
  {
    v15 = 0;
  }
  TcpRcvBufMax = v15;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v34) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"TcpRcvBufLowLatLow", 4LL, 64LL, v34, (__int64)&P, (__int64)&v39) >= 0
    && (v16 = *(_DWORD *)P) != 0 )
  {
    if ( v16 > 0x3FFFFFFF )
    {
      v16 = 0x3FFFFFFF;
    }
    LowRttRcvBufSize[0] = v16;
  }
  else
  {
    LowRttRcvBufSize[0] = 0x100000;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v35) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"TcpRcvBufLowLatNormal", 4LL, 64LL, v35, (__int64)&P, (__int64)&v39) >= 0
    && (v17 = *(_DWORD *)P) != 0 )
  {
    if ( v17 > 0x3FFFFFFF )
    {
      v17 = 0x3FFFFFFF;
    }
    dword_14022CE84 = v17;
  }
  else
  {
    dword_14022CE84 = 0x200000;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v36) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"TcpRcvBufLowLatFast", 4LL, 64LL, v36, (__int64)&P, (__int64)&v39) >= 0
    && (v18 = *(_DWORD *)P) != 0 )
  {
    if ( v18 > 0x3FFFFFFF )
    {
      v18 = 0x3FFFFFFF;
    }
    dword_14022CE88 = v18;
  }
  else
  {
    dword_14022CE88 = 5000192;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v37) = 1936745300;
  if ( (int)NetioQueryValueKey(v41, (__int64)L"TcpRcvBufLowLatMax", 4LL, 64LL, v37, (__int64)&P, (__int64)&v39) >= 0
    && (v19 = *(_DWORD *)P) != 0 )
  {
    if ( v19 > 0x3FFFFFFF )
    {
      v19 = 0x3FFFFFFF;
    }
    dword_14022CE8C = v19;
  }
  else
  {
    dword_14022CE8C = 12582912;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v38) = 1936745300;
  TcpDisableTimerCoalesce = (int)NetioQueryValueKey(
                                   v41,
                                   (__int64)L"TcpDisableTimerCoalesce",
                                   4LL,
                                   64LL,
                                   v38,
                                   (__int64)&P,
                                   (__int64)&v39) >= 0
                         && *(_DWORD *)P;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  NetioCloseKey((__int64)&v41);
  TcpCheckLedbatTargetDelay();
  TcpConfigureCubicFromReg();
  return TcpUpdateMaxPartitionCount();
}
