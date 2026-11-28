/*
 * XREFs of IppRefreshAddressLifetimes @ 0x140097380
 * Callers:
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x140096FF8 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1400CC1A4 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppCreateLocalTemporaryAddress @ 0x1400DB89C (IppCreateLocalTemporaryAddress.c)
 *     IppReconnectAddresses @ 0x14011B0B8 (IppReconnectAddresses.c)
 * Callees:
 *     IppTraceAddressLifetimes @ 0x14018ED18 (IppTraceAddressLifetimes.c)
 */

__int64 __fastcall IppRefreshAddressLifetimes(int a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r11d
  int v5; // r8d
  unsigned int v6; // r10d
  unsigned int v7; // r9d
  int v8; // eax
  int v10; // ecx

  v3 = a2[44];
  v5 = a2[45];
  v6 = a2[43];
  v7 = a1 - v5;
  v8 = -1;
  if ( v3 == -1 )
  {
    v10 = -1;
  }
  else if ( v7 >= v3 )
  {
    v10 = 0;
  }
  else
  {
    v10 = v3 - v7;
  }
  a2[44] = v10;
  if ( v6 != -1 )
  {
    if ( v7 < v6 )
      v8 = v6 - v7;
    else
      v8 = 0;
  }
  a2[43] = v8;
  a2[45] = a1;
  return IppTraceAddressLifetimes(a1, (_DWORD)a2, v5, v6, v3, a3);
}
