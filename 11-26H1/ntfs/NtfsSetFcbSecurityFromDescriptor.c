/*
 * XREFs of NtfsSetFcbSecurityFromDescriptor @ 0x14026A9E8
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsModifySecurity @ 0x1401817E8 (NtfsModifySecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     NtfsAssignSecurity @ 0x14022784C (NtfsAssignSecurity.c)
 * Callees:
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x140195CA0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     AddCachedSharedSecurityUnsafe @ 0x140222750 (AddCachedSharedSecurityUnsafe.c)
 */

void __fastcall NtfsSetFcbSecurityFromDescriptor(__int64 a1, __int64 a2, void *a3, ULONG a4, char a5, char a6)
{
  volatile signed __int32 *SharedSecurityFromDescriptorUnsafe; // rax

  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a3, a4, a5, a6);
  *(_QWORD *)(a2 + 208) = SharedSecurityFromDescriptorUnsafe;
  if ( *((_DWORD *)SharedSecurityFromDescriptorUnsafe + 3) )
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 104), (__int64)SharedSecurityFromDescriptorUnsafe);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
}
