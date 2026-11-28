/*
 * XREFs of IPSecIsOutboundContextIPsecLsoOffloaded @ 0x1402817A4
 * Callers:
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x140156410 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextIPsecLsoOffloaded(_DWORD *a1)
{
  return *a1 & 0x1000;
}
