/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C001B72C
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C003BBE0 (NtfsUpgradeFileSecurity.c)
 *     NtfsQuerySecurity @ 0x1C00BCD00 (NtfsQuerySecurity.c)
 *     TxfAccessCheck @ 0x1C00C99C0 (TxfAccessCheck.c)
 *     NtfsCanAdministerVolume @ 0x1C00F2818 (NtfsCanAdministerVolume.c)
 *     NtfsModifySecurity @ 0x1C00F5CA0 (NtfsModifySecurity.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C0197830 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsNotifyAccessCheck @ 0x1C0197D44 (NtfsNotifyAccessCheck.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00142FC (RemoveReferenceSharedSecurityUnsafe.c)
 */

void __fastcall NtfsDereferenceSharedSecurity(struct _FAST_MUTEX *a1, _DWORD **a2)
{
  struct _FAST_MUTEX *v2; // rbx

  v2 = a1 + 12;
  KeAcquireGuardedMutex(a1 + 12);
  RemoveReferenceSharedSecurityUnsafe(a2);
  KeReleaseGuardedMutex(v2);
}
