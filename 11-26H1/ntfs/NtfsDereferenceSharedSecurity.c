/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x140020840
 * Callers:
 *     TxfSecureMetadata @ 0x14003D16C (TxfSecureMetadata.c)
 *     NtfsNotifyAccessCheck @ 0x1400E9918 (NtfsNotifyAccessCheck.c)
 *     NtfsPurgeSharedSecurity @ 0x1400E9D30 (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1400F1514 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsQuerySecurity @ 0x140122220 (NtfsQuerySecurity.c)
 *     NtfsModifySecurity @ 0x1401817E8 (NtfsModifySecurity.c)
 *     NtfsUpgradeFileSecurity @ 0x14018E338 (NtfsUpgradeFileSecurity.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x140194A80 (NtfsCacheSharedSecurityByDescriptor.c)
 *     TxfModifySecurity @ 0x140196088 (TxfModifySecurity.c)
 *     TxfNewFileCreate @ 0x140197F8C (TxfNewFileCreate.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x14022E084 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsCanAdministerVolume @ 0x1402A04F0 (NtfsCanAdministerVolume.c)
 *     TxfDoModifySecurityWork @ 0x1402A418C (TxfDoModifySecurityWork.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDereferenceSharedSecurity(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // r8
  signed __int32 v2; // eax
  bool v3; // cc
  signed __int32 v4; // eax

  v1 = *a1;
  *a1 = 0LL;
  v2 = _InterlockedExchangeAdd(v1, 0xFFFFFFFF);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
      __fastfail(0xEu);
    ExFreePoolWithTag((PVOID)v1, 0);
  }
}
