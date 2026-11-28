/*
 * XREFs of AleEdgeIFsUpdateOriginalProfileId @ 0x1C0148C8C
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000BC60 (TlShimOptionalReauthorizeConnection.c)
 *     IppInspectLocalDatagramsOut @ 0x1C000D7D0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0015EA0 (InetInspectReceiveTcpDatagram.c)
 *     AleIsReauthNeeded @ 0x1C01420E8 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0143CD0 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     <none>
 */

char __fastcall AleEdgeIFsUpdateOriginalProfileId(__int64 a1, int a2)
{
  if ( (*(_BYTE *)(a1 + 24) & 1) == 0 )
    return 0;
  *(_DWORD *)(a1 + 28) = a2;
  return 1;
}
