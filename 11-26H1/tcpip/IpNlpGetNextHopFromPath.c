/*
 * XREFs of IpNlpGetNextHopFromPath @ 0x14003B4A0
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x140001FE0 (WfpAleStreamLayerChanged.c)
 *     IppInspectAcquireNexthopInterface @ 0x14003BDAC (IppInspectAcquireNexthopInterface.c)
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 * Callees:
 *     IppGetNextHopFromPath @ 0x14003B310 (IppGetNextHopFromPath.c)
 *     IppValidatePath @ 0x140112E2C (IppValidatePath.c)
 */

__int64 __fastcall IpNlpGetNextHopFromPath(_DWORD *a1)
{
  if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 20LL) != a1[6] )
    IppValidatePath(a1);
  return IppGetNextHopFromPath(a1);
}
