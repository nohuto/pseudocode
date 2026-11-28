/*
 * XREFs of WfpStringCchCopyA @ 0x140150194
 * Callers:
 *     WfpAleOobAcquireStreamEndpoint @ 0x1400013E0 (WfpAleOobAcquireStreamEndpoint.c)
 *     WfpAleStreamLayerChanged @ 0x140001FE0 (WfpAleStreamLayerChanged.c)
 *     WfpAleEndpointDeactivationHandler @ 0x140003C34 (WfpAleEndpointDeactivationHandler.c)
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x140019CE8 (WfpAleDeleteRemoteEndpointLru.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14007DA00 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1400A85F0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     TcpRemoveTcb @ 0x1400A8FF0 (TcpRemoveTcb.c)
 *     WfpAleAcquireStackEndpoint @ 0x1400AD8E0 (WfpAleAcquireStackEndpoint.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1400E13D0 (AleEdgeIFsIsProfileCrossing.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1400E7000 (WfpAleRequestEndpointDeleteNotification.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpReportSysErrorAsHResult @ 0x140131128 (WfpReportSysErrorAsHResult.c)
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
      WfpReportError(v8, "WfpStringCchCopyA");
    return v9;
  }
  v6 = 2147483646LL;
  do
  {
    if ( !v6 )
      break;
    if ( !*a1 )
      break;
    *v4++ = *a1++;
    --v6;
    --a2;
  }
  while ( a2 );
  v7 = v4 - 1;
  v5 = a2 == 0 ? 0x8007007A : 0;
  if ( a2 )
    v7 = v4;
  *v7 = 0;
  if ( !a2 )
    goto LABEL_10;
  return v3;
}
