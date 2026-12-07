/*
 * XREFs of ProcessAleForTcpFastPath
 * Callers:
 *     InetInspectReceiveDatagram
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     IpSecTlPacketsInProcessing
 *     IpSecTlPacketsOutProcessing
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed
 *     WfpGetEpochContext
 *     WfpReportInetAction
 */

__int64 __fastcall ProcessAleForTcpFastPath(
        __int64 a1,
        int a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned int *a5,
        __int16 a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        __int64 a15,
        _OWORD *a16,
        int a17,
        char a18,
        _QWORD *a19)
{
  __int64 v19; // rsi
  int v22; // r10d
  __int64 v24; // rdx
  unsigned int v25; // ebx
  unsigned int v27; // eax

  v19 = a15;
  v22 = a2;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x800) != 0 )
    {
      v25 = 0;
      WfpReportInetAction(0, "ProcessAleForTcpFastPath", 9743LL);
    }
    else
    {
      a15 = 0LL;
      WfpGetEpochContext(a1, a3, 6, 0LL, &a15);
      v24 = a15;
      if ( a19 )
      {
        *a19 = a15;
      }
      v25 = TlShimOptionalReauthorizeConnection(
              (KSPIN_LOCK *)a1,
              a3,
              a1,
              a17,
              v24,
              6,
              a6,
              a7,
              0LL,
              a4,
              a5,
              a14,
              v19,
              a12,
              a13,
              a8 == 0,
              a10,
              a11,
              a16,
              *(_QWORD *)(a1 + 448));
    }
    v22 = a2;
  }
  else
  {
    v25 = 1;
  }
  if ( a9 )
  {
    if ( a8 )
    {
      v27 = IpSecTlPacketsOutProcessing(v22, a4, a5, 6u, a6, a7, v19, v25, a1);
    }
    else
    {
      if ( v25 != 1 )
      {
        goto LABEL_8;
      }
      v27 = IpSecTlPacketsInProcessing(v22, a4, a5, 6u, a6, a7, a1, a18, v19);
    }
    v25 = v27;
  }
LABEL_8:
  if ( v19 )
  {
    *(_DWORD *)(v19 + 136) &= ~0x800000u;
  }
  if ( a1 )
  {
    if ( v25 == 1 )
    {
      WfpAleCheckAndMarkTcpFlowEdgeTraversed(a12, a1);
      return v25;
    }
LABEL_22:
    WfpReportInetAction(v25, "ProcessAleForTcpFastPath", 9831LL);
    return v25;
  }
  if ( v25 != 1 )
  {
    goto LABEL_22;
  }
  return v25;
}
