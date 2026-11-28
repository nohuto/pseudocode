/*
 * XREFs of Ipv6pFindLeastLifetimeRDNSSEntryUnderLock @ 0x1401A6860
 * Callers:
 *     Ipv6pUpdateRDNSS @ 0x1400953EC (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     IppRemainingLifetime @ 0x140099CC0 (IppRemainingLifetime.c)
 */

__int64 *__fastcall Ipv6pFindLeastLifetimeRDNSSEntryUnderLock(__int64 a1, _QWORD *a2, unsigned int a3, int a4)
{
  __int64 *v4; // rdi
  __int64 *v5; // r11
  __int64 *v6; // r10
  unsigned int v7; // ebx
  __int64 v10; // rcx
  unsigned int v11; // eax

  v4 = (__int64 *)(a1 + 328);
  v5 = 0LL;
  v6 = *(__int64 **)(a1 + 328);
  v7 = -1;
  while ( v6 != v4 )
  {
    v10 = v6[6] - *a2;
    if ( !v10 )
      v10 = v6[7] - a2[1];
    if ( !v10 )
    {
      v11 = IppRemainingLifetime(a4, *((_DWORD *)v6 + 5), *((_DWORD *)v6 + 4));
      if ( v11 != -1 && v11 < a3 && v11 <= v7 )
      {
        v5 = v6;
        v7 = v11;
      }
    }
    v6 = (__int64 *)*v6;
  }
  return v5;
}
