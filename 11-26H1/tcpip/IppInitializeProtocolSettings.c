/*
 * XREFs of IppInitializeProtocolSettings @ 0x140187840
 * Callers:
 *     IppStartProtocolManager @ 0x140187BD0 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     IppUpdateGlobalRwParameters @ 0x140187F78 (IppUpdateGlobalRwParameters.c)
 *     IppValidateGlobalRwParameters @ 0x1401884B4 (IppValidateGlobalRwParameters.c)
 *     IppLoopbackUpdateECs @ 0x140190C0C (IppLoopbackUpdateECs.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IppRegQueryDwordValue @ 0x140265F10 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1)
{
  __int64 v2; // rdx
  char v3; // al
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ett
  unsigned __int64 v7; // rcx
  int AllParameters; // eax
  __int64 v9; // r8
  int v10; // r9d
  PDEVICE_OBJECT v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int updated; // edi
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // edi
  unsigned __int16 v19; // si
  __int64 CurrentProcess; // rax
  _BYTE v22[160]; // [rsp+70h] [rbp-C8h] BYREF

  memset(v22, 0, 0x9CuLL);
  v3 = TcpipIsServerSKU;
  if ( TcpipIsServerSKU )
  {
    *(_DWORD *)(a1 + 19680) = 0x8000;
    *(_DWORD *)(a1 + 19676) = 1024;
  }
  if ( (__int64 *)a1 == &Ipv6Global )
  {
    if ( v3 )
      *(_DWORD *)(a1 + 19816) = 0;
    if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    {
      *(_DWORD *)(a1 + 19816) = 0;
      *(_DWORD *)(a1 + 72) = 0;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(&Ipv6Global, v2) )
      *(_DWORD *)(a1 + 19824) = *(_DWORD *)(a1 + 19820);
    v4 = *(unsigned int *)(a1 + 19836);
    do
    {
      v5 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v6 = IppRandomValue;
    }
    while ( v6 != _InterlockedCompareExchange(&IppRandomValue, v5, IppRandomValue) );
    v7 = (unsigned __int64)(v4 * v5) >> 32;
    *(_DWORD *)(a1 + 19824) -= v7;
    *(_DWORD *)(a1 + 19840) = v7;
  }
  if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    *(_DWORD *)(a1 + 19704) = 0;
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 19740) = 15000;
  memset(v22, 255, 0x9CuLL);
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL, 0LL, 0, v22, 156, 0LL, 0, 0LL, 0);
  v10 = AllParameters;
  if ( AllParameters < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v12 = 41;
      goto LABEL_32;
    }
  }
  else
  {
    v10 = IppValidateGlobalRwParameters(a1, v22, v9, (unsigned int)AllParameters);
    if ( v10 >= 0 )
    {
      IppUpdateGlobalRwParameters(a1);
      goto LABEL_33;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v12 = 40;
LABEL_32:
      WPP_SF_d(*((_QWORD *)v11 + 3), v12, (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids, v10);
    }
  }
LABEL_33:
  LOBYTE(v9) = *(_BYTE *)(a1 + 19733);
  updated = IppLoopbackUpdateECs(a1, *(unsigned int *)(a1 + 19736), v9);
  if ( updated >= 0 )
  {
    v18 = *(_DWORD *)(a1 + 24);
    v19 = *(_WORD *)(a1 + 28);
    CurrentProcess = PsGetCurrentProcess(v14, v13, v16, v17);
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
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Au,
        (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
        updated);
    }
  }
  return (unsigned int)updated;
}
