/*
 * XREFs of RaidFreeRemappedScatterGatherListMdl
 * Callers:
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidPnPPassToMiniPort
 * Callees:
 *     <none>
 */

void __fastcall RaidFreeRemappedScatterGatherListMdl(__int64 a1)
{
  _MDL *v2; // rcx

  v2 = *(_MDL **)(a1 + 120);
  if ( v2 )
  {
    MmProtectMdlSystemAddress(v2, 4u);
    MmUnlockPages(*(PMDL *)(a1 + 120));
    IoFreeMdl(*(PMDL *)(a1 + 120));
    *(_QWORD *)(a1 + 120) = 0LL;
  }
}
