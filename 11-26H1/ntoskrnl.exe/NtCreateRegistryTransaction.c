/*
 * XREFs of NtCreateRegistryTransaction
 * Callers:
 *     DifNtCreateRegistryTransactionWrapper
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     NtClose
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateRegistryTransaction(
        HANDLE *RegistryTransactionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjAttributes,
        ULONG CreateOptions)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  char v11; // r15
  char PreviousMode; // si
  NTSTATUS inserted; // edi
  _OWORD *v14; // rcx
  int v16; // [rsp+20h] [rbp-A8h]
  HANDLE Handle; // [rsp+60h] [rbp-68h] BYREF
  PVOID Object; // [rsp+68h] [rbp-60h] BYREF
  __int128 v19; // [rsp+70h] [rbp-58h] BYREF
  __int64 v20; // [rsp+80h] [rbp-48h]

  v19 = 0LL;
  v20 = 0LL;
  Object = 0LL;
  Handle = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v19);
  v11 = CmpAcquireShutdownRundown(v9, v8, v10);
  if ( v11 )
  {
    if ( CreateOptions )
    {
      inserted = STATUS_INVALID_PARAMETER;
    }
    else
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
      inserted = ObCreateObjectEx(
                   PreviousMode,
                   CmRegistryTransactionType,
                   ObjAttributes,
                   PreviousMode,
                   v16,
                   32,
                   0,
                   0,
                   &Object,
                   0LL);
      if ( inserted >= 0 )
      {
        v14 = Object;
        *(_OWORD *)Object = 0LL;
        v14[1] = 0LL;
        *(_QWORD *)v14 = 0LL;
        *((_QWORD *)v14 + 2) = 0LL;
        *((_QWORD *)v14 + 3) = 0LL;
        *((_QWORD *)v14 + 1) = 0LL;
        inserted = ObInsertObjectEx(v14, 0LL, DesiredAccess, 0, 0, 0LL, (__int64 *)&Handle);
        Object = 0LL;
        if ( inserted >= 0 )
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
          inserted = 0;
        }
      }
    }
  }
  else
  {
    inserted = STATUS_TOO_LATE;
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v11 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v19);
  return inserted;
}
