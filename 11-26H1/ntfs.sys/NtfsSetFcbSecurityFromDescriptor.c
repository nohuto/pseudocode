/*
 * XREFs of NtfsSetFcbSecurityFromDescriptor
 * Callers:
 *     NtfsAssignSecurity
 *     NtfsLoadSecurityDescriptor
 *     NtfsModifySecurity
 *     NtfsUpdateFcbInfoFromDisk
 * Callees:
 *     AddCachedSharedSecurityUnsafe
 *     GetSharedSecurityFromDescriptorUnsafe
 */

void __fastcall NtfsSetFcbSecurityFromDescriptor(__int64 a1, __int64 a2, void *a3, ULONG a4, char a5, char a6)
{
  volatile signed __int32 *SharedSecurityFromDescriptorUnsafe; // rax

  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a3, a4, a5, a6);
  *(_QWORD *)(a2 + 208) = SharedSecurityFromDescriptorUnsafe;
  if ( *((_DWORD *)SharedSecurityFromDescriptorUnsafe + 3) )
  {
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 104), (__int64)SharedSecurityFromDescriptorUnsafe);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
}
