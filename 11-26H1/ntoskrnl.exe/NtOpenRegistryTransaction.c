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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  char v9; // si
  NTSTATUS v10; // ebx
  char PreviousMode; // r14
  HANDLE Handle; // [rsp+48h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+60h] [rbp-28h]

  v14 = 0LL;
  v15 = 0LL;
  Handle = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v14);
  v9 = CmpAcquireShutdownRundown(v7, v6, v8);
  if ( v9 )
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
    v10 = ObOpenObjectByName(
            ObjAttributes,
            (__int64)CmRegistryTransactionType,
            PreviousMode,
            0LL,
            DesiredAccess,
            0LL,
            &Handle);
    if ( v10 >= 0 )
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
      v10 = 0;
    }
  }
  else
  {
    v10 = STATUS_TOO_LATE;
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v9 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v14);
  return v10;
}
