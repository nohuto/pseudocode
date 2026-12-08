/*
 * XREFs of NtOpenRegistryTransaction
 * Callers:
 *     DifNtOpenRegistryTransactionWrapper
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     NtClose
 *     ObOpenObjectByName
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenRegistryTransaction(
        HANDLE *RegistryTransactionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjAttributes)
{
  BOOLEAN v6; // si
  NTSTATUS v7; // ebx
  char PreviousMode; // r14
  HANDLE Handle; // [rsp+48h] [rbp-40h] BYREF
  __int128 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+60h] [rbp-28h]

  v11 = 0LL;
  v12 = 0LL;
  Handle = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v11);
  v6 = CmpAcquireShutdownRundown();
  if ( v6 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(RegistryTransactionHandle, 0LL);
    }
    else
    {
      *RegistryTransactionHandle = 0LL;
    }
    v7 = ObOpenObjectByName(
           ObjAttributes,
           (__int64)CmRegistryTransactionType,
           PreviousMode,
           0LL,
           DesiredAccess,
           0LL,
           &Handle);
    if ( v7 >= 0 )
    {
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(RegistryTransactionHandle, (__int64)Handle);
      }
      else
      {
        *RegistryTransactionHandle = Handle;
      }
      Handle = 0LL;
      v7 = 0;
    }
  }
  else
  {
    v7 = STATUS_TOO_LATE;
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v6 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v11);
  return v7;
}
