/*
 * XREFs of IPSecIsOutboundContextFwdPath @ 0x1C0203F54
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C016F8A0 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdPath(_DWORD *a1)
{
  return *a1 & 0x80000;
}
