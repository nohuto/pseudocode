/*
 * XREFs of IPSecIsSaTunnelMode @ 0x1C01F20AC
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01702D0 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 464) & 0x100;
}
