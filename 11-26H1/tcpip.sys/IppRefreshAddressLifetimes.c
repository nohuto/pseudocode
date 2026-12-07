/*
 * XREFs of IppRefreshAddressLifetimes
 * Callers:
 *     IppCreateLocalTemporaryAddress
 *     IppHandleAddressLifetimeTimeout
 *     IppReconnectAddresses
 *     Ipv6pResetAutoConfiguredAddresses
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress
 * Callees:
 *     IppTraceAddressLifetimes
 */

int __fastcall IppRefreshAddressLifetimes(int a1, _DWORD *a2, char a3)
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
    {
      v8 = v6 - v7;
    }
    else
    {
      v8 = 0;
    }
  }
  a2[43] = v8;
  a2[45] = a1;
  return IppTraceAddressLifetimes(a1, (__int64)a2, v5, v6, v3, a3);
}
