/*
 * XREFs of EthernetAddressType @ 0x1C016148C
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0039148 (IppUpdateNeighbor.c)
 * Callees:
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 */

DL_ADDRESS_TYPE __stdcall EthernetAddressType(const UCHAR *Address)
{
  if ( (*Address & 1) != 0 )
    return 2 - (memcmp(Address, &eui48_broadcast, 6uLL) != 0);
  else
    return 0;
}
