/*
 * XREFs of WfpStringCchCopyA
 * Callers:
 *     AleAcquireEndpointLockEx
 *     AleEdgeIFsIsProfileCrossing
 *     InetInspectReceiveTcpDatagram
 *     InitializeEndpointContextFromParentContext
 *     IppInspectLocalDatagramsOut
 *     TcpRemoveTcb
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleAcquireStackEndpoint
 *     WfpAleDeleteRemoteEndpointLru
 *     WfpAleEndpointDeactivationHandler
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleOobAcquireStreamEndpoint
 *     WfpAlepFreeRemoteEndpointsForEndpointContext
 *     WfpAleRequestEndpointDeleteNotification
 *     WfpAleStreamLayerChanged
 *     WfpTlShimInspectRecvTcpDatagram
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsHResult
 */

__int64 __fastcall WfpStringCchCopyA(_BYTE *a1, unsigned __int64 a2, _BYTE *a3)
{
  __int64 v3; // rbx
  _BYTE *v4; // r9
  int v5; // r8d
  __int64 v6; // rax
  _BYTE *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi

  v3 = 0LL;
  v4 = a3;
  if ( a2 > 0x7FFFFFFF )
  {
    *a3 = 0;
    v5 = a2 > 0x7FFFFFFF ? 0x80070057 : 0;
LABEL_10:
    v8 = WfpReportSysErrorAsHResult((__int64)a1, "StringCchCopyA", v5);
    v9 = v8;
    if ( v8 )
    {
      WfpReportError(v8, "WfpStringCchCopyA");
    }
    return v9;
  }
  v6 = 2147483646LL;
  do
  {
    if ( !v6 )
    {
      break;
    }
    if ( !*a1 )
    {
      break;
    }
    *v4++ = *a1++;
    --v6;
    --a2;
  }
  while ( a2 );
  v7 = v4 - 1;
  v5 = a2 == 0 ? 0x8007007A : 0;
  if ( a2 )
  {
    v7 = v4;
  }
  *v7 = 0;
  if ( !a2 )
  {
    goto LABEL_10;
  }
  return v3;
}
