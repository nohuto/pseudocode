/*
 * XREFs of IppInitializeProtocolSettings
 * Callers:
 *     IppStartProtocolManager
 * Callees:
 *     __security_check_cookie
 *     IppLoopbackUpdateECs
 *     IppRegQueryDwordValue
 *     IppUpdateGlobalRwParameters
 *     IppValidateGlobalRwParameters
 *     memset
 *     WfpAleEndpointCreationHandler
 *     WPP_SF_d
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  char v4; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ett
  unsigned __int64 v8; // rcx
  int v9; // ecx
  int AllParameters; // r9d
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int updated; // edi
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // edi
  __int16 v19; // si
  _KPROCESS *CurrentProcess; // rax
  __int64 v22; // [rsp+20h] [rbp-118h]
  __int64 v23; // [rsp+30h] [rbp-108h]
  __int64 v24; // [rsp+40h] [rbp-F8h]
  __int64 v25; // [rsp+50h] [rbp-E8h]
  int v26[4]; // [rsp+60h] [rbp-D8h] BYREF
  _BYTE v27[160]; // [rsp+70h] [rbp-C8h] BYREF

  memset(v27, 0, 0x9CuLL);
  v4 = TcpipIsServerSKU;
  v26[0] = 0;
  if ( TcpipIsServerSKU )
  {
    *(_DWORD *)(a1 + 19680) = 0x8000;
    *(_DWORD *)(a1 + 19676) = 1024;
  }
  if ( (__int64 *)a1 == &Ipv6Global )
  {
    if ( v4 )
    {
      *(_DWORD *)(a1 + 19816) = 0;
    }
    if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    {
      *(_DWORD *)(a1 + 19816) = 0;
      *(_DWORD *)(a1 + 72) = 0;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(&Ipv6Global, v2, v3) )
    {
      *(_DWORD *)(a1 + 19824) = *(_DWORD *)(a1 + 19820);
    }
    v5 = *(unsigned int *)(a1 + 19836);
    do
    {
      v6 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v7 = IppRandomValue;
    }
    while ( v7 != _InterlockedCompareExchange(&IppRandomValue, v6, IppRandomValue) );
    v8 = (unsigned __int64)(v5 * v6) >> 32;
    *(_DWORD *)(a1 + 19824) -= v8;
    *(_DWORD *)(a1 + 19840) = v8;
  }
  if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
  {
    *(_DWORD *)(a1 + 19704) = 0;
  }
  if ( IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"MaxLoopbackQueueLength",
         v26) >= 0 )
  {
    v9 = 15000;
    if ( (unsigned int)(v26[0] - 100) <= 0xF41DC )
    {
      v9 = v26[0];
    }
    *(_DWORD *)(a1 + 19740) = v9;
  }
  memset(v27, 255, 0x9CuLL);
  LODWORD(v25) = 0;
  LODWORD(v24) = 0;
  LODWORD(v23) = 156;
  LODWORD(v22) = 0;
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL, 0LL, v22, (__int64)v27, v23, 0LL, v24, 0LL, v25);
  if ( AllParameters < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v12 = 41;
      goto LABEL_34;
    }
  }
  else
  {
    AllParameters = IppValidateGlobalRwParameters((int *)a1, (__int64)v27);
    if ( AllParameters >= 0 )
    {
      IppUpdateGlobalRwParameters(a1, (__int64)v27);
      goto LABEL_35;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v12 = 40;
LABEL_34:
      WPP_SF_d(v11->Logger, v12, (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids, AllParameters);
    }
  }
LABEL_35:
  updated = IppLoopbackUpdateECs(a1, *(_DWORD *)(a1 + 19736), *(_BYTE *)(a1 + 19733));
  if ( updated >= 0 )
  {
    v18 = *(_DWORD *)(a1 + 24);
    v19 = *(_WORD *)(a1 + 28);
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v14, v13, v16, v17);
    updated = WfpAleEndpointCreationHandler(
                0LL,
                v19,
                2,
                v18,
                CurrentProcess,
                0LL,
                0LL,
                0LL,
                (volatile signed __int32 **)(a1 + 22480));
    if ( updated < 0
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x2Au, (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids, updated);
    }
  }
  return (unsigned int)updated;
}
