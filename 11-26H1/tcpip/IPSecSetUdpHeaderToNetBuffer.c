/*
 * XREFs of IPSecSetUdpHeaderToNetBuffer @ 0x140282088
 * Callers:
 *     IPSecSetHeaderToNetBuffer @ 0x14011E808 (IPSecSetHeaderToNetBuffer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetUdpHeaderToNetBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  return RtlCopyBufferToMdl(a2, *(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 16), 8LL, a3);
}
