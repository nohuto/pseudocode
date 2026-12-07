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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  NTSTATUS v7; // eax
  PVOID v8; // rdi
  NTSTATUS v9; // ebx
  PVOID Object; // [rsp+30h] [rbp-9h] BYREF
  __int128 v12; // [rsp+38h] [rbp-1h] BYREF
  __int64 v13; // [rsp+48h] [rbp+Fh]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp+17h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v12);
  if ( (unsigned __int8)CmpAcquireShutdownRundown(v5, v4, v6) )
  {
    if ( Flags )
    {
      v9 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      Object = 0LL;
      v7 = ObReferenceObjectByHandle(
             RegistryTransactionHandle,
             8u,
             CmRegistryTransactionType,
             KeGetCurrentThread()->PreviousMode,
             &Object,
             0LL);
      v8 = Object;
      v9 = v7;
      if ( v7 >= 0 )
      {
        CmpAttachToRegistryProcess(&ApcState);
        v9 = CmpCommitLightWeightTransaction((__int64)v8);
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        if ( v9 >= 0 )
        {
          v9 = 0;
        }
      }
      if ( v8 )
      {
        ObfDereferenceObject(v8);
      }
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    v9 = STATUS_TOO_LATE;
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v12);
  return v9;
}
