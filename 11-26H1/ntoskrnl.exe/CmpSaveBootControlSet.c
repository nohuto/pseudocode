/*
 * XREFs of CmpSaveBootControlSet
 * Callers:
 *     CmpAcceptBoot
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmObReferenceObjectByHandle
 *     CmpAbortRollbackPacket
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpCleanupRollbackPacket
 *     CmpCopySyncTree
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpInitializeDelayDerefContext
 *     CmpInvalidateAllHigherLayerKcbs
 *     CmpInvalidateSubtree
 *     CmpLockRegistryExclusive
 *     CmpLogTransactionAbortedWithChildName
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPrepareForSubtreeInvalidation
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 *     CmpRebuildKcbCache
 *     CmpReleaseShutdownRundown
 *     CmpRetryBackOff
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ObfDereferenceObject
 *     RtlUnicodeStringPrintf
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwQuerySecurityObject
 */

__int64 __fastcall CmpSaveBootControlSet(unsigned __int16 a1)
{
  unsigned int v1; // r12d
  char v2; // r13
  _QWORD *v3; // r14
  struct _PRIVILEGE_SET *Pool; // r15
  char v5; // di
  ULONG_PTR *v6; // rsi
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r15
  int v12; // eax
  char v13; // r12
  int v14; // eax
  int v15; // eax
  __int64 v16; // r9
  unsigned __int8 *v17; // rdx
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  BOOLEAN v20; // [rsp+44h] [rbp-BCh]
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Length; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Disposition; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v26; // [rsp+68h] [rbp-98h] BYREF
  __int128 v27; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  __int128 v30; // [rsp+98h] [rbp-68h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v33; // [rsp+110h] [rbp+10h] BYREF
  int *v34; // [rsp+130h] [rbp+30h]
  __int64 v35; // [rsp+138h] [rbp+38h]
  __int64 *v36; // [rsp+140h] [rbp+40h]
  __int64 v37; // [rsp+148h] [rbp+48h]
  char v38; // [rsp+150h] [rbp+50h] BYREF

  v1 = a1;
  Disposition = 0;
  KeyHandle = 0LL;
  v2 = 0;
  DestinationString = 0LL;
  v3 = 0LL;
  v26 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Pool = 0LL;
  v19 = 0;
  v30 = 0LL;
  v5 = 0;
  Handle = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v6 = 0LL;
  v23 = 0LL;
  Length = 0;
  v21 = 0;
  v27 = 0LL;
  CmpInitializeDelayDerefContext(&v30);
  v20 = CmpAcquireShutdownRundown();
  if ( !v20 )
  {
    v7 = -1073741431;
    goto LABEL_31;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &CmRegistryMachineSystemCurrentControlSet;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v7 >= 0 )
  {
    if ( ZwQuerySecurityObject(KeyHandle, 4u, 0LL, 0, &Length) == STATUS_BUFFER_TOO_SMALL )
    {
      Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, Length, 0x20204D43u);
      if ( Pool )
      {
        if ( ZwQuerySecurityObject(KeyHandle, 4u, Pool, Length, &Length) < 0 )
        {
          CmSiFreeMemory(Pool);
          Pool = 0LL;
        }
      }
    }
    *(_QWORD *)&DestinationString.Length = 0x1000000LL;
    DestinationString.Buffer = (wchar_t *)&v38;
    RtlUnicodeStringPrintf(&DestinationString, L"\\Registry\\Machine\\System\\ControlSet%03d", v1);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityDescriptor = Pool;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v7 = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( Pool )
    {
      CmSiFreeMemory(Pool);
    }
    if ( v7 >= 0 )
    {
      v7 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v8, 0, (PVOID *)&v26, 0LL);
      if ( v7 >= 0 )
      {
        v7 = CmObReferenceObjectByHandle(Handle, 0x20006u, v9, 0, (PVOID *)&v23, 0LL);
        if ( v7 >= 0 )
        {
          CmpLockRegistryExclusive();
          v3 = v26;
          v6 = (ULONG_PTR *)v23;
          while ( 1 )
          {
            v7 = CmpPerformKeyBodyDeletionCheck((__int64)v3, 0LL);
            v5 = 1;
            if ( v7 < 0 )
            {
              goto LABEL_30;
            }
            v7 = CmpPerformKeyBodyDeletionCheck((__int64)v6, 0LL);
            if ( v7 < 0 )
            {
              goto LABEL_30;
            }
            v11 = v6[1];
            v12 = CmpTryAcquireKcbIXLocks(v11, 1, v10, (unsigned int *)&v27);
            v7 = v12;
            if ( v12 == -1073741267 )
            {
              v13 = 1;
            }
            else
            {
              v13 = 0;
              if ( v12 < 0 )
              {
                goto LABEL_30;
              }
            }
            v14 = CmpPrepareToInvalidateAllHigherLayerKcbs(v11, 0, (__int64)&v27);
            v7 = v14;
            if ( v14 == -1073741267 )
            {
              v13 = 1;
            }
            else
            {
              v5 = 1;
              if ( v14 < 0 )
              {
                goto LABEL_30;
              }
            }
            v15 = CmpPrepareForSubtreeInvalidation(v11, 0, (__int64)&v27);
            v7 = v15;
            if ( v15 != -1073741267 )
            {
              v5 = 1;
              if ( v15 < 0 )
              {
                goto LABEL_30;
              }
              if ( !v13 )
              {
                CmpInvalidateAllHigherLayerKcbs(v11, 8, 0, (__int64)&v30);
                CmpInvalidateSubtree(v11, 8u, 0, (__int64)&v30, &v19);
                CmpAttachToRegistryProcess(&ApcState);
                v2 = 1;
                v7 = CmpCopySyncTree(
                       *(_QWORD *)(v3[1] + 32LL),
                       *(_DWORD *)(v3[1] + 40LL),
                       *(_QWORD *)(v6[1] + 32),
                       *(_DWORD *)(v6[1] + 40),
                       2,
                       Disposition != 1);
                CmpRebuildKcbCache(v6[1], (__int64)&v30);
                goto LABEL_30;
              }
            }
            CmpLogTransactionAbortedWithChildName(v11, 0LL, 12, v16, v27);
            CmpUnlockRegistry();
            v5 = 0;
            v7 = CmpAbortRollbackPacket((__int64)&v27, 0LL);
            if ( v7 < 0 )
            {
              goto LABEL_30;
            }
            CmpRetryBackOff(&v21);
            CmpCleanupRollbackPacket((__int64)&v27);
            v27 = 0LL;
            CmpLockRegistryExclusive();
          }
        }
        v6 = (ULONG_PTR *)v23;
      }
      v3 = v26;
    }
LABEL_30:
    LODWORD(Pool) = v19;
  }
LABEL_31:
  CmpDrainDelayDerefContext(&v30, 0);
  if ( v5 )
  {
    CmpUnlockRegistry();
  }
  if ( v2 )
  {
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  CmpCleanupRollbackPacket((__int64)&v27);
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v20 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( v7 < 0 )
  {
    if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
    {
      v21 = v7;
      v17 = (unsigned __int8 *)word_1400589A2;
      goto LABEL_52;
    }
  }
  else if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
  {
    v21 = (int)Pool;
    v17 = (unsigned __int8 *)&byte_1400589E7;
LABEL_52:
    v23 = 0x1000000LL;
    v35 = 4LL;
    v34 = &v21;
    v37 = 8LL;
    v36 = &v23;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FA8, v17, 0LL, 0LL, 4u, &v33);
  }
  return (unsigned int)v7;
}
