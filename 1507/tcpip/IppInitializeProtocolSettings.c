/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C007E518
 * Callers:
 *     IppStartProtocolManager @ 0x1C007E3A0 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C00218A0 (WfpAleEndpointCreationHandler.c)
 *     IppUpdateGlobalRwParameters @ 0x1C007E7B8 (IppUpdateGlobalRwParameters.c)
 *     IppValidateGlobalRwParameters @ 0x1C007EAAC (IppValidateGlobalRwParameters.c)
 *     IppRegQueryDwordValue @ 0x1C007EBD4 (IppRegQueryDwordValue.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ett
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  int v10; // ebx
  _BYTE v12[128]; // [rsp+70h] [rbp-98h] BYREF

  if ( (int *)a1 == &Ipv6Global )
  {
    if ( IppIsServerSKU )
      *(_DWORD *)(a1 + 17376) = 0;
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
      *(_DWORD *)(a1 + 17384) = *(_DWORD *)(a1 + 17380);
    v4 = *(unsigned int *)(a1 + 17396);
    do
    {
      v5 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v6 = IppRandomValue;
    }
    while ( v6 != _InterlockedCompareExchange(&IppRandomValue, v5, IppRandomValue) );
    v7 = (unsigned __int64)(v4 * v5) >> 32;
    *(_DWORD *)(a1 + 17384) -= v7;
    *(_DWORD *)(a1 + 17400) = v7;
  }
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters\\",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 17488) = 50000;
  memset(v12, 255, 0x7CuLL);
  if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL) >= 0 && (int)IppValidateGlobalRwParameters(a1, v12) >= 0 )
    IppUpdateGlobalRwParameters(a1, v12);
  CurrentProcess = PsGetCurrentProcess(v8);
  v10 = WfpAleEndpointCreationHandler(
          0LL,
          *(_WORD *)(a1 + 28),
          2,
          *(_DWORD *)(a1 + 24),
          CurrentProcess,
          0LL,
          0LL,
          0LL,
          (PSLIST_ENTRY *)(a1 + 20520));
  if ( v10 < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      40LL,
      &WPP_be70a99265754a18279666f70f958642_Traceguids,
      (unsigned int)v10);
  }
  return (unsigned int)v10;
}
