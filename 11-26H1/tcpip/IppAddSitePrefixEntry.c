/*
 * XREFs of IppAddSitePrefixEntry @ 0x140135F78
 * Callers:
 *     Ipv6pUpdateSitePrefix @ 0x140099990 (Ipv6pUpdateSitePrefix.c)
 * Callees:
 *     IppUpdateSitePrefixTimer @ 0x140099CE4 (IppUpdateSitePrefixTimer.c)
 *     IppNotifySitePrefixChange @ 0x140099D20 (IppNotifySitePrefixChange.c)
 */

void __fastcall IppAddSitePrefixEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // ecx
  __int64 *v6; // rax

  v2 = *(_QWORD *)(a2 + 16);
  v4 = *(_DWORD *)(a2 + 56);
  if ( v4 )
  {
    if ( v4 == 1 )
      ++*(_DWORD *)(v2 + 516);
  }
  else
  {
    ++*(_DWORD *)(v2 + 512);
  }
  v6 = *(__int64 **)(a1 + 16);
  if ( *v6 != a1 + 8 )
    __fastfail(3u);
  *(_QWORD *)a2 = a1 + 8;
  *(_QWORD *)(a2 + 8) = v6;
  *v6 = a2;
  *(_QWORD *)(a1 + 16) = a2;
  IppNotifySitePrefixChange(a2, 1);
  IppUpdateSitePrefixTimer(*(_DWORD *)(a2 + 24), a1, a2);
}
