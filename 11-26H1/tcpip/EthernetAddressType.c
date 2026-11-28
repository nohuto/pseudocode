/*
 * XREFs of EthernetAddressType @ 0x1400E6D30
 * Callers:
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     FlpValidateNetBufferListChain @ 0x1400D5214 (FlpValidateNetBufferListChain.c)
 * Callees:
 *     <none>
 */

DL_ADDRESS_TYPE __stdcall EthernetAddressType(const UCHAR *Address)
{
  __int64 v2; // rdx
  UINT8 v3; // al
  int v4; // eax

  if ( (*Address & 1) == 0 )
    return 0;
  v2 = 0LL;
  while ( 1 )
  {
    v3 = Address[v2++];
    if ( v3 != eui48_broadcast.Byte[v2 - 1] )
      break;
    if ( v2 == 6 )
    {
      v4 = 0;
      return 2 - (v4 != 0);
    }
  }
  v4 = v3 < eui48_broadcast.Byte[v2 - 1] ? -1 : 1;
  return 2 - (v4 != 0);
}
