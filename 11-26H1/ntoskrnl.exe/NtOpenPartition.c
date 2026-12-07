/*
 * XREFs of NtOpenPartition
 * Callers:
 *     DifNtOpenPartitionWrapper
 * Callees:
 *     ObCloseHandle
 *     ObOpenObjectByName
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenPartition(PHANDLE PartitionHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // di
  __int64 ULong64FromUser; // rax
  NTSTATUS result; // eax
  int v9; // ebx
  HANDLE v10; // rsi
  HANDLE Handle[7]; // [rsp+50h] [rbp-38h] BYREF

  Handle[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)PartitionHandle);
    RtlWriteULong64ToUser(PartitionHandle, ULong64FromUser);
  }
  result = ObOpenObjectByName(
             (volatile void *)ObjectAttributes,
             (__int64)PsPartitionType,
             PreviousMode,
             0LL,
             DesiredAccess,
             0LL,
             Handle);
  v9 = result;
  if ( result >= 0 )
  {
    v10 = Handle[0];
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(PartitionHandle, (__int64)Handle[0]);
    }
    else
    {
      *PartitionHandle = Handle[0];
    }
    if ( v9 < 0 )
    {
      ObCloseHandle(v10, PreviousMode);
    }
    return v9;
  }
  return result;
}
