/*
 * XREFs of NtCreatePartition
 * Callers:
 *     DifNtCreatePartitionWrapper
 * Callees:
 *     PsCreatePartition
 */

NTSTATUS NtCreatePartition(
        HANDLE ParentPartitionHandle,
        PHANDLE PartitionHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  return PsCreatePartition(
           (ULONG_PTR)ParentPartitionHandle,
           PartitionHandle,
           DesiredAccess,
           (volatile void *)ObjectAttributes,
           KeGetCurrentThread()->PreviousMode,
           0);
}
