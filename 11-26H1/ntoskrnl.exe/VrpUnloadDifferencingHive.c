/*
 * XREFs of VrpUnloadDifferencingHive
 * Callers:
 *     VrpCleanupNamespace
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 * Callees:
 *     VrpBecomeDiffHiveEntryTransitionOwner
 *     VrpDecrementDiffHiveEntryHardRefCount
 *     VrpDereferenceDiffHiveEntry
 *     VrpFindDiffHiveEntryForMountPoint
 *     VrpIncrementDiffHiveEntryHardRefCount
 *     VrpLockDiffHiveEntry
 *     VrpRelinquishDiffHiveEntryTransitionOwner
 *     VrpUnlockDiffHiveEntry
 *     ZwUnloadKey
 *     ZwUnloadKey2
 */

__int64 __fastcall VrpUnloadDifferencingHive(UNICODE_STRING *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 DiffHiveEntryForMountPoint; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  char v13; // al
  char v14; // si
  __int64 v15; // rdx
  NTSTATUS v16; // edi
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  struct _KLOCK_ENTRIES *v21; // r9
  OBJECT_ATTRIBUTES TargetKey; // [rsp+20h] [rbp-38h] BYREF

  memset(&TargetKey, 0, 44);
  DiffHiveEntryForMountPoint = VrpFindDiffHiveEntryForMountPoint(a1, a2, a3, a4);
  v9 = DiffHiveEntryForMountPoint;
  if ( DiffHiveEntryForMountPoint )
  {
    VrpLockDiffHiveEntry(DiffHiveEntryForMountPoint, v6, v7, v8);
    if ( VrpDecrementDiffHiveEntryHardRefCount(v9) )
    {
      v13 = VrpBecomeDiffHiveEntryTransitionOwner(v9, v10, v11, v12);
      *(_DWORD *)(v9 + 56) &= ~1u;
      v14 = v13;
      VrpUnlockDiffHiveEntry(v9);
      TargetKey.Length = 48;
      TargetKey.RootDirectory = 0LL;
      *(_OWORD *)&TargetKey.SecurityDescriptor = 0LL;
      TargetKey.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      TargetKey.ObjectName = a1;
      v16 = ZwUnloadKey(&TargetKey);
      if ( v16 < 0 )
      {
        v16 = ZwUnloadKey2(&TargetKey, 1u);
      }
      VrpLockDiffHiveEntry(v9, v15, v17, v18);
      if ( v16 < 0 )
      {
        *(_DWORD *)(v9 + 56) |= 1u;
        VrpIncrementDiffHiveEntryHardRefCount(v9);
      }
      if ( v14 )
      {
        VrpRelinquishDiffHiveEntryTransitionOwner(v9);
      }
    }
    else
    {
      v16 = 0;
    }
    VrpUnlockDiffHiveEntry(v9);
    VrpDereferenceDiffHiveEntry((volatile signed __int64 *)v9, v19, v20, v21);
  }
  else
  {
    return (unsigned int)-1073741772;
  }
  return (unsigned int)v16;
}
