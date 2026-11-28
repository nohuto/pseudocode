/*
 * XREFs of WfpAleReauthorizeConnection @ 0x1C00249A0
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000BC60 (TlShimOptionalReauthorizeConnection.c)
 *     WfpIsOffloadPossibleEx @ 0x1C001D7B0 (WfpIsOffloadPossibleEx.c)
 *     AleInspectTcpDatagram @ 0x1C006189C (AleInspectTcpDatagram.c)
 *     WfpAleStreamLayerChanged @ 0x1C0078C40 (WfpAleStreamLayerChanged.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0144408 (WfpAleReauthorizeConnectionFromContext.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0024E00 (WfpAleReauthorizeInboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C006DED0 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0079070 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpAleReauthorizeConnection(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 a6,
        int a7,
        __int64 a8,
        __int16 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        int a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        __int64 a18,
        __int64 a19,
        _QWORD *a20,
        __int64 a21,
        __int64 a22)
{
  bool v22; // bp
  _QWORD *v23; // r12
  int v27; // eax
  char v28; // r15
  __int64 v29; // r14
  __int64 v30; // rax
  unsigned int v31; // ecx
  int v33; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rax
  _QWORD v38[7]; // [rsp+F8h] [rbp-A0h] BYREF
  _DWORD v39[10]; // [rsp+130h] [rbp-68h] BYREF

  v22 = 0;
  v23 = a20;
  memset(v38, 0, sizeof(v38));
  if ( a22 )
    *(_QWORD *)(a22 + 28) = 0LL;
  if ( *(_DWORD *)(a1 + 24) == 6 )
  {
    v34 = *(_DWORD *)(a1 + 32);
    if ( (v34 & 0x10) == 0 )
    {
      if ( (v34 & 0x8000) == 0 )
      {
        if ( (v34 & 0x20) != 0 )
          goto LABEL_26;
        if ( (v34 & 0x40000000) == 0 )
        {
          if ( (v34 & 0x100000) != 0 || (*(_BYTE *)(a1 + 296) & 1) != 0 )
          {
LABEL_26:
            if ( !a20 )
            {
              v38[0] = WfpAleQueryEndpointHandle(a1);
              v23 = v38;
            }
            goto LABEL_6;
          }
          return 0LL;
        }
      }
      return 3221225506LL;
    }
  }
  if ( !a3 )
    return 0LL;
  if ( *(_BYTE *)(a3 + 570) )
  {
    v33 = *(_DWORD *)(a3 + 32);
    if ( (v33 & 0x8000) == 0 && (v33 & 0x40000000) == 0 )
      return 0LL;
    return 3221225506LL;
  }
LABEL_6:
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v36 = InitializeEndpointContextFromParentContext(a1), v31 = v36, !v36) )
  {
    if ( *(_DWORD *)(a1 + 24) != 6 || (v35 = *(_DWORD *)(a1 + 32), (v35 & 0x10) != 0) )
    {
      v27 = *(_DWORD *)(a3 + 32);
      if ( (v27 & 0x100000) != 0 || *(_BYTE *)(a3 + 569) )
        v22 = 1;
      v28 = (v27 & 0x1000000) != 0;
      v29 = *(_QWORD *)(a3 + 72);
    }
    else
    {
      v22 = (v35 & 0x100000) != 0;
      v28 = (v35 & 0x1000000) != 0;
      v29 = *(_QWORD *)(a1 + 72);
    }
    memset(v39, 0, sizeof(v39));
    v39[0] = 4097;
    if ( v22 )
      v30 = WfpAleReauthorizeOutboundConnection(
              a1,
              a2,
              a7,
              a3,
              a4,
              a5,
              a6,
              a8,
              a9,
              v29,
              a11,
              0LL,
              a12,
              a13,
              a14,
              a15,
              a16,
              a17,
              a18,
              a19,
              (__int64)v23,
              a21,
              (__int64)v39);
    else
      v30 = WfpAleReauthorizeInboundConnection(
              a1,
              a2,
              a7,
              a3,
              a4,
              a5,
              a6,
              a8,
              a9,
              v28,
              v29,
              a11,
              a12,
              a13,
              a14,
              a15,
              a16,
              a17,
              a18,
              a19,
              (__int64)v23,
              (__int64)v39);
    v31 = v30;
    if ( a22 )
    {
      *(_DWORD *)(a22 + 32) = v39[8];
      *(_DWORD *)(a22 + 28) = v39[7];
    }
    if ( !v30 && ((*(_DWORD *)(a1 + 32) & 0x40000000) != 0 || a3 && (*(_DWORD *)(a3 + 32) & 0x40000000) != 0) )
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAleReauthorizeConnection", -1073741790);
  }
  return v31;
}
