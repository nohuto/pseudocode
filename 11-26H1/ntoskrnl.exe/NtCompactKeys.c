/*
 * XREFs of NtCompactKeys
 * Callers:
 *     DifNtCompactKeysWrapper
 * Callees:
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpInitializeThreadInfo
 *     CmpLockRegistryExclusive
 *     CmpLogUnsupportedOperation
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExRaiseDatatypeMisalignment
 *     ObfDereferenceObject
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtCompactKeys(ULONG Count, HANDLE KeyArray[])
{
  ULONG v3; // r13d
  ULONG v4; // ebx
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rsi
  ULONG v6; // r15d
  char v7; // r14
  NTSTATUS v8; // edi
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 v10; // rcx
  char v11; // al
  SIZE_T v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r12
  ULONG i; // r14d
  __int64 v18; // r13
  __int64 v19; // rax
  int v20; // ecx
  __int128 v22; // [rsp+48h] [rbp-50h] BYREF
  __int64 v23; // [rsp+58h] [rbp-40h]
  char v25; // [rsp+B0h] [rbp+18h]
  char v26; // [rsp+B8h] [rbp+20h]

  v3 = Count;
  v22 = 0LL;
  v23 = 0LL;
  v4 = 0;
  TransientPoolWithQuota = 0LL;
  v6 = 0;
  v25 = 0;
  v7 = 0;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v22);
  v8 = CmCheckNoTxContext();
  if ( v8 < 0 )
  {
    goto LABEL_5;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
  {
    v8 = STATUS_PRIVILEGE_NOT_HELD;
LABEL_4:
    v7 = 0;
LABEL_5:
    v11 = 0;
    goto LABEL_39;
  }
  if ( !v3 )
  {
    v8 = 0;
    goto LABEL_4;
  }
  if ( v3 >= 0x1FFFFFFF )
  {
    v8 = STATUS_INVALID_PARAMETER;
    goto LABEL_4;
  }
  v12 = 8 * v3;
  TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v10, v12, 0x61624D43u);
  if ( !TransientPoolWithQuota )
  {
    v8 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_4;
  }
  if ( PreviousMode )
  {
    if ( 8 * v3 && ((unsigned __int8)KeyArray & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(TransientPoolWithQuota, KeyArray, v12);
  }
  else
  {
    RtlCopyVolatileMemory(TransientPoolWithQuota, KeyArray, v12);
  }
  while ( v6 < v3 )
  {
    v8 = CmObReferenceObjectByHandle(
           *((void **)&TransientPoolWithQuota->PrivilegeCount + v6),
           0x20006u,
           v15,
           PreviousMode,
           (PVOID *)TransientPoolWithQuota + v6,
           0LL);
    if ( v8 < 0 )
    {
      v7 = 0;
      v11 = 0;
      goto LABEL_39;
    }
    ++v6;
  }
  v7 = CmpAcquireShutdownRundown(v14, v13, v15);
  v26 = v7;
  if ( v7 )
  {
    CmpLockRegistryExclusive();
    v25 = 1;
    v16 = 0LL;
    for ( i = 0; i < v3; ++i )
    {
      v18 = *((_QWORD *)&TransientPoolWithQuota->PrivilegeCount + i);
      v8 = CmpPerformKeyBodyDeletionCheck(v18, 0LL);
      if ( v8 < 0 )
      {
        goto LABEL_36;
      }
      if ( !i )
      {
        v16 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 32LL);
      }
      v19 = *(_QWORD *)(v18 + 8);
      if ( v16 != *(_QWORD *)(v19 + 32) || (v20 = *(_DWORD *)(v19 + 184), (v20 & 0x40000) != 0) || (v20 & 0x100000) != 0 )
      {
        v8 = STATUS_INVALID_PARAMETER;
        goto LABEL_36;
      }
      if ( *(_WORD *)(v19 + 66) )
      {
        v8 = STATUS_NOT_IMPLEMENTED;
LABEL_36:
        v7 = v26;
        goto LABEL_23;
      }
      v3 = Count;
    }
    v8 = 0;
    CmpUnlockRegistry();
    CmpLogUnsupportedOperation(7u);
    v7 = v26;
    goto LABEL_5;
  }
  v8 = STATUS_TOO_LATE;
LABEL_23:
  v11 = v25;
LABEL_39:
  if ( v11 )
  {
    CmpUnlockRegistry();
  }
  if ( v7 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( TransientPoolWithQuota )
  {
    if ( v6 )
    {
      do
      {
        ObfDereferenceObject(*((PVOID *)&TransientPoolWithQuota->PrivilegeCount + v4++));
      }
      while ( v4 < v6 );
    }
    CmSiFreeMemory(TransientPoolWithQuota);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v22);
  return v8;
}
