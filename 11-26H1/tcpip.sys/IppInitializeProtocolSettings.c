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
  int AllParameters; // eax
  __int64 v11; // r8
  int v12; // r9d
  int v13; // eax
  __int64 v14; // r8
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  unsigned __int16 v16; // dx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int updated; // edi
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // edi
  __int16 v23; // si
  _KPROCESS *CurrentProcess; // rax
  __int64 v26; // [rsp+20h] [rbp-118h]
  __int64 v27; // [rsp+30h] [rbp-108h]
  __int64 v28; // [rsp+40h] [rbp-F8h]
  __int64 v29; // [rsp+50h] [rbp-E8h]
  int v30[4]; // [rsp+60h] [rbp-D8h] BYREF
  _BYTE v31[160]; // [rsp+70h] [rbp-C8h] BYREF

  memset(v31, 0, 0x9CuLL);
  v4 = TcpipIsServerSKU;
  v30[0] = 0;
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
         v30) >= 0 )
  {
    v9 = 15000;
    if ( (unsigned int)(v30[0] - 100) <= 0xF41DC )
    {
      v9 = v30[0];
    }
    *(_DWORD *)(a1 + 19740) = v9;
  }
  memset(v31, 255, 0x9CuLL);
  LODWORD(v29) = 0;
  LODWORD(v28) = 0;
  LODWORD(v27) = 156;
  LODWORD(v26) = 0;
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL, 0LL, v26, (__int64)v31, v27, 0LL, v28, 0LL, v29);
  v12 = AllParameters;
  if ( AllParameters < 0 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v16 = 41;
      goto LABEL_34;
    }
  }
  else
  {
    v13 = IppValidateGlobalRwParameters((int *)a1, (__int64)v31, v11, (unsigned int)AllParameters);
    v12 = v13;
    if ( v13 >= 0 )
    {
      IppUpdateGlobalRwParameters(a1, (__int64)v31, v14, (unsigned int)v13);
      goto LABEL_35;
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v16 = 40;
LABEL_34:
      WPP_SF_d(v15->Logger, v16, (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids, v12);
    }
  }
LABEL_35:
  updated = IppLoopbackUpdateECs(a1, *(_DWORD *)(a1 + 19736), *(_BYTE *)(a1 + 19733));
  if ( updated >= 0 )
  {
    v22 = *(_DWORD *)(a1 + 24);
    v23 = *(_WORD *)(a1 + 28);
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v18, v17, v20, v21);
    updated = WfpAleEndpointCreationHandler(
                0LL,
                v23,
                2,
                v22,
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
