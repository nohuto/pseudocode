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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r15
  int v15; // eax
  char v16; // r12
  int v17; // eax
  int v18; // eax
  __int64 v19; // r9
  unsigned __int8 *v20; // rdx
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  char v23; // [rsp+44h] [rbp-BCh]
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Length; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Disposition; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v29; // [rsp+68h] [rbp-98h] BYREF
  __int128 v30; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  __int128 v33; // [rsp+98h] [rbp-68h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v36; // [rsp+110h] [rbp+10h] BYREF
  int *v37; // [rsp+130h] [rbp+30h]
  __int64 v38; // [rsp+138h] [rbp+38h]
  __int64 *v39; // [rsp+140h] [rbp+40h]
  __int64 v40; // [rsp+148h] [rbp+48h]
  char v41; // [rsp+150h] [rbp+50h] BYREF

  v1 = a1;
  Disposition = 0;
  KeyHandle = 0LL;
  v2 = 0;
  DestinationString = 0LL;
  v3 = 0LL;
  v29 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Pool = 0LL;
  v22 = 0;
  v33 = 0LL;
  v5 = 0;
  Handle = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v6 = 0LL;
  v26 = 0LL;
  Length = 0;
  v24 = 0;
  v30 = 0LL;
  CmpInitializeDelayDerefContext(&v33);
  v23 = CmpAcquireShutdownRundown(v8, v7, v9);
  if ( !v23 )
  {
    v10 = -1073741431;
    goto LABEL_31;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &CmRegistryMachineSystemCurrentControlSet;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v10 >= 0 )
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
    DestinationString.Buffer = (wchar_t *)&v41;
    RtlUnicodeStringPrintf(&DestinationString, L"\\Registry\\Machine\\System\\ControlSet%03d", v1);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityDescriptor = Pool;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v10 = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( Pool )
    {
      CmSiFreeMemory(Pool);
    }
    if ( v10 >= 0 )
    {
      v10 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v11, 0, (PVOID *)&v29, 0LL);
      if ( v10 >= 0 )
      {
        v10 = CmObReferenceObjectByHandle(Handle, 0x20006u, v12, 0, (PVOID *)&v26, 0LL);
        if ( v10 >= 0 )
        {
          CmpLockRegistryExclusive();
          v3 = v29;
          v6 = (ULONG_PTR *)v26;
          while ( 1 )
          {
            v10 = CmpPerformKeyBodyDeletionCheck((__int64)v3, 0LL);
            v5 = 1;
            if ( v10 < 0 )
            {
              goto LABEL_30;
            }
            v10 = CmpPerformKeyBodyDeletionCheck((__int64)v6, 0LL);
            if ( v10 < 0 )
            {
              goto LABEL_30;
            }
            v14 = v6[1];
            v15 = CmpTryAcquireKcbIXLocks(v14, 1, v13, (unsigned int *)&v30);
            v10 = v15;
            if ( v15 == -1073741267 )
            {
              v16 = 1;
            }
            else
            {
              v16 = 0;
              if ( v15 < 0 )
              {
                goto LABEL_30;
              }
            }
            v17 = CmpPrepareToInvalidateAllHigherLayerKcbs(v14, 0, (__int64)&v30);
            v10 = v17;
            if ( v17 == -1073741267 )
            {
              v16 = 1;
            }
            else
            {
              v5 = 1;
              if ( v17 < 0 )
              {
                goto LABEL_30;
              }
            }
            v18 = CmpPrepareForSubtreeInvalidation(v14, 0, (__int64)&v30);
            v10 = v18;
            if ( v18 != -1073741267 )
            {
              v5 = 1;
              if ( v18 < 0 )
              {
                goto LABEL_30;
              }
              if ( !v16 )
              {
                CmpInvalidateAllHigherLayerKcbs(v14, 8, 0, (__int64)&v33);
                CmpInvalidateSubtree(v14, 8u, 0, (__int64)&v33, &v22);
                CmpAttachToRegistryProcess(&ApcState);
                v2 = 1;
                v10 = CmpCopySyncTree(
                        *(_QWORD *)(v3[1] + 32LL),
                        *(_DWORD *)(v3[1] + 40LL),
                        *(_QWORD *)(v6[1] + 32),
                        *(_DWORD *)(v6[1] + 40),
                        2,
                        Disposition != 1);
                CmpRebuildKcbCache(v6[1], (__int64)&v33);
                goto LABEL_30;
              }
            }
            CmpLogTransactionAbortedWithChildName(v14, 0LL, 12, v19, v30);
            CmpUnlockRegistry();
            v5 = 0;
            v10 = CmpAbortRollbackPacket((__int64)&v30, 0LL);
            if ( v10 < 0 )
            {
              goto LABEL_30;
            }
            CmpRetryBackOff(&v24);
            CmpCleanupRollbackPacket((__int64)&v30);
            v30 = 0LL;
            CmpLockRegistryExclusive();
          }
        }
        v6 = (ULONG_PTR *)v26;
      }
      v3 = v29;
    }
LABEL_30:
    LODWORD(Pool) = v22;
  }
LABEL_31:
  CmpDrainDelayDerefContext(&v33, 0);
  if ( v5 )
  {
    CmpUnlockRegistry();
  }
  if ( v2 )
  {
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  CmpCleanupRollbackPacket((__int64)&v30);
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
  if ( v23 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( v10 < 0 )
  {
    if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
    {
      v24 = v10;
      v20 = (unsigned __int8 *)word_1400589A2;
      goto LABEL_52;
    }
  }
  else if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
  {
    v24 = (int)Pool;
    v20 = (unsigned __int8 *)&byte_1400589E7;
LABEL_52:
    v26 = 0x1000000LL;
    v38 = 4LL;
    v37 = &v24;
    v40 = 8LL;
    v39 = &v26;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FA8, v20, 0LL, 0LL, 4u, &v36);
  }
  return (unsigned int)v10;
}
