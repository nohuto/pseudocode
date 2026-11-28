/*
 * XREFs of IPSecGetDestAddrFromSadbSa @ 0x1C01FE43C
 * Callers:
 *     IPSecSetUpSendDatagram @ 0x1C0203668 (IPSecSetUpSendDatagram.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0203A48 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPSecIsOffloadStateValid @ 0x1C0207920 (IPSecIsOffloadStateValid.c)
 *     IPSecFillOffloadAddSaV1 @ 0x1C020AC8C (IPSecFillOffloadAddSaV1.c)
 *     IPSecFillOffloadAddSaV2 @ 0x1C020B364 (IPSecFillOffloadAddSaV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetDestAddrFromSadbSa(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = a1 + 944;
  if ( *(_DWORD *)(a1 + 120) != 4 )
    result = a1 + 956;
  *a2 = result;
  return result;
}
