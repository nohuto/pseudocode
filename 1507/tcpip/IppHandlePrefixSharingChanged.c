/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x1C0155B64
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0086DA4 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppDeleteSitePrefixes @ 0x1C0080068 (IppDeleteSitePrefixes.c)
 *     IppStartRouterDiscovery @ 0x1C00826CC (IppStartRouterDiscovery.c)
 *     IppResetAutoConfiguredSettings @ 0x1C008DB98 (IppResetAutoConfiguredSettings.c)
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 396) & 1) != 0 )
    IppResetAutoConfiguredSettings((__int64 *)a1, 0);
  else
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1);
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
