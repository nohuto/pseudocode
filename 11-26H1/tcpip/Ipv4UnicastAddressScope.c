/*
 * XREFs of Ipv4UnicastAddressScope @ 0x1400DCF60
 * Callers:
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

SCOPE_LEVEL __stdcall Ipv4UnicastAddressScope(const UCHAR *Address)
{
  int v1; // eax
  int v3; // [rsp+0h] [rbp-18h] BYREF

  v3 = 0;
  if ( ((unsigned __int8)Address & 3) != 0 )
  {
    v1 = *(_DWORD *)Address;
    Address = (const UCHAR *)&v3;
    v3 = v1;
  }
  if ( (unsigned __int8)*(_DWORD *)Address == 127 || (unsigned __int16)*(_DWORD *)Address == 0xFEA9 )
    return 2;
  else
    return 14;
}
