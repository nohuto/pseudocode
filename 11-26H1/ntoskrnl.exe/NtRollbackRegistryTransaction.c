/*
 * XREFs of NtRollbackRegistryTransaction
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     CmpRollbackLightWeightTransaction
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtRollbackRegistryTransaction(HANDLE RegistryTransactionHandle, ULONG Flags)
{
  NTSTATUS v4; // ebx
  NTSTATUS v5; // eax
  PVOID v6; // rdi
  PVOID Object; // [rsp+30h] [rbp-9h] BYREF
  __int128 v9; // [rsp+38h] [rbp-1h] BYREF
  __int64 v10; // [rsp+48h] [rbp+Fh]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp+17h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v9);
  if ( CmpAcquireShutdownRundown() )
  {
    if ( Flags )
    {
      v4 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      Object = 0LL;
      v5 = ObReferenceObjectByHandle(
             RegistryTransactionHandle,
             0x10u,
             CmRegistryTransactionType,
             KeGetCurrentThread()->PreviousMode,
             &Object,
             0LL);
      v6 = Object;
      v4 = v5;
      if ( v5 >= 0 )
      {
        CmpAttachToRegistryProcess(&ApcState);
        v4 = CmpRollbackLightWeightTransaction((__int64)v6);
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        if ( v4 >= 0 )
        {
          v4 = 0;
        }
      }
      if ( v6 )
      {
        ObfDereferenceObject(v6);
      }
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    v4 = STATUS_TOO_LATE;
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v9);
  return v4;
}
