/*
 * XREFs of IppReceiveUdpEspNbl @ 0x1401565E4
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x14019AA60 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     IppReceiveUdpEspInternal @ 0x14010BF2C (IppReceiveUdpEspInternal.c)
 */

void __fastcall IppReceiveUdpEspNbl(__int64 a1, int a2, _BYTE *a3, _DWORD *a4, _DWORD *a5)
{
  __int64 *v5; // r10

  v5 = (__int64 *)&Ipv4Global;
  if ( a2 )
    v5 = &Ipv6Global;
  IppReceiveUdpEspInternal(a1, (__int64)v5, a3, a4, a5);
}
