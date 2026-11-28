/*
 * XREFs of IppIsRouterDiscoveryEnabled @ 0x1400CE190
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1400CC498 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsRouterDiscoveryEnabled(__int64 a1)
{
  int v1; // eax
  char v2; // dl

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 0x20) == 0 )
    return 0;
  v1 = *(_DWORD *)(a1 + 408);
  v2 = 1;
  if ( v1 != 1 && (v1 != 2 || (*(_BYTE *)(a1 + 393) & 0x10) == 0) )
    return 0;
  return v2;
}
