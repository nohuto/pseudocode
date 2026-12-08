/*
 * XREFs of NtCommitRegistryTransaction
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpCommitLightWeightTransaction
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtCommitRegistryTransaction(HANDLE RegistryTransactionHandle, ULONG Flags)
{
  NTSTATUS v4; // eax
  PVOID v5; // rdi
  NTSTATUS v6; // ebx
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
      v6 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      Object = 0LL;
      v4 = ObReferenceObjectByHandle(
             RegistryTransactionHandle,
             8u,
             CmRegistryTransactionType,
             KeGetCurrentThread()->PreviousMode,
             &Object,
             0LL);
      v5 = Object;
      v6 = v4;
      if ( v4 >= 0 )
      {
        CmpAttachToRegistryProcess(&ApcState);
        v6 = CmpCommitLightWeightTransaction((__int64)v5);
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        if ( v6 >= 0 )
        {
          v6 = 0;
        }
      }
      if ( v5 )
      {
        ObfDereferenceObject(v5);
      }
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    v6 = STATUS_TOO_LATE;
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v9);
  return v6;
}
