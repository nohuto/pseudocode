/*
 * XREFs of NtOpenCpuPartition
 * Callers:
 *     DifNtOpenCpuPartitionWrapper
 * Callees:
 *     ObOpenObjectByName
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenCpuPartition(PHANDLE CpuPartitionHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  __int64 ULong64FromUser; // rax
  NTSTATUS v8; // ebx
  void *v10; // [rsp+48h] [rbp-30h] BYREF

  v10 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)CpuPartitionHandle);
    RtlWriteULong64ToUser(CpuPartitionHandle, ULong64FromUser);
  }
  v8 = ObOpenObjectByName(ObjectAttributes, (__int64)PsCpuPartitionType, PreviousMode, 0LL, DesiredAccess, 0LL, &v10);
  if ( v8 >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(CpuPartitionHandle, (__int64)v10);
    }
    else
    {
      *CpuPartitionHandle = v10;
    }
  }
  return v8;
}
