/*
 * XREFs of IPSecIsAhSa @ 0x1C01FE630
 * Callers:
 *     IPSecGetCryptoProcessedLength @ 0x1C02077D0 (IPSecGetCryptoProcessedLength.c)
 *     IPSecCanOffloadV1 @ 0x1C020A94C (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C020B064 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsAhSa(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 184);
  if ( !v1 )
    return 0LL;
  while ( *(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * (unsigned int)--v1) != 1 )
  {
    if ( !v1 )
      return 0LL;
  }
  return 1LL;
}
