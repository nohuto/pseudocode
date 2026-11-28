/*
 * XREFs of EvaluateCurrentState @ 0x1C0037848
 * Callers:
 *     TxfSecureMetadata @ 0x1C00225D8 (TxfSecureMetadata.c)
 *     rbc_InitializeFeatureStaging @ 0x1C003AD28 (rbc_InitializeFeatureStaging.c)
 *     NtfsUpgradeFileSecurity @ 0x1C003BBE0 (NtfsUpgradeFileSecurity.c)
 *     NtfsQuerySecurity @ 0x1C00BCD00 (NtfsQuerySecurity.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     TxfAccessCheck @ 0x1C00C99C0 (TxfAccessCheck.c)
 *     NtfsCanAdministerVolume @ 0x1C00F2818 (NtfsCanAdministerVolume.c)
 *     NtfsModifySecurity @ 0x1C00F5CA0 (NtfsModifySecurity.c)
 *     NtfsNotifyAccessCheck @ 0x1C0197D44 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01A30DC (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C01CADC4 (TxfDoModifySecurityWork.c)
 * Callees:
 *     <none>
 */

char __fastcall EvaluateCurrentState(int **a1)
{
  unsigned int v1; // r9d
  __int64 v2; // rdx
  int v3; // ecx

  v1 = *((_DWORD *)a1 + 2);
  v2 = *((unsigned int *)a1 + 3);
  v3 = **a1;
  if ( v3 )
    return v3 != 1;
  else
    return EvaluateCurrentStateFromRegistry(v1, v2);
}
