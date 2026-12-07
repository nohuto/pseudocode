/*
 * XREFs of PssNtDuplicateSnapshot
 * Callers:
 *     <none>
 * Callees:
 *     PssNtValidateDescriptor
 *     PsspDuplicateSnapshotLocalToRemote
 *     PsspDuplicateSnapshotRemoteToRemote
 */

NTSTATUS PssNtDuplicateSnapshot(
        HANDLE SourceProcessHandle,
        HANDLE SnapshotHandle,
        HANDLE TargetProcessHandle,
        PHANDLE TargetSnapshotHandle,
        PSSNT_DUPLICATE_FLAGS Flags)
{
  HANDLE v6; // rbx
  NTSTATUS result; // eax
  __int64 v9; // rdx
  PVOID retaddr; // [rsp+38h] [rbp+0h]

  v6 = TargetProcessHandle;
  if ( SourceProcessHandle == (HANDLE)-1LL )
  {
    result = PssNtValidateDescriptor(SnapshotHandle, retaddr);
    if ( result >= 0 )
    {
      if ( v6 == (HANDLE)-1LL )
      {
        v9 = -1LL;
      }
      else
      {
        v9 = (__int64)v6;
      }
      return PsspDuplicateSnapshotLocalToRemote((__int64 *)SnapshotHandle, (HANDLE)v9, TargetSnapshotHandle, Flags);
    }
  }
  else
  {
    if ( TargetProcessHandle == (HANDLE)-1LL )
    {
      TargetProcessHandle = (HANDLE)-1LL;
    }
    return PsspDuplicateSnapshotRemoteToRemote(
             SourceProcessHandle,
             SnapshotHandle,
             TargetProcessHandle,
             TargetSnapshotHandle,
             Flags);
  }
  return result;
}
