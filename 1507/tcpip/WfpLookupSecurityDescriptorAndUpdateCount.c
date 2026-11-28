/*
 * XREFs of WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0005A5C
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0003B40 (CreateProcessNotifyRoutineEx.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0003C44 (WfpCreateProcessNotifyRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C014DAB4 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     WfpAcquireFastReadLock @ 0x1C0005CAC (WfpAcquireFastReadLock.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C014A288 (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014A6B0 (WfpIncrementTriggerCountAndQ.c)
 *     WfpIsEqualSecurityDescriptor @ 0x1C014A7AC (WfpIsEqualSecurityDescriptor.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C014A96C (WfpLookupTriggerTimeEntry.c)
 */

BOOLEAN __fastcall WfpLookupSecurityDescriptorAndUpdateCount(PEPROCESS Process, char a2, _QWORD *a3)
{
  PSECURITY_DESCRIPTOR v6; // rdi
  BOOLEAN v7; // si
  _DWORD *v8; // rcx
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  void **v15; // rax
  void *v16; // [rsp+58h] [rbp-59h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+60h] [rbp-51h] BYREF
  NTSTATUS AccessStatus; // [rsp+64h] [rbp-4Dh] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+68h] [rbp-49h] BYREF
  _BYTE v20[16]; // [rsp+88h] [rbp-29h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+98h] [rbp-19h] BYREF
  int v22; // [rsp+A8h] [rbp-9h]
  _QWORD v23[8]; // [rsp+B8h] [rbp+7h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+130h] [rbp+7Fh] BYREF

  LODWORD(v23[0]) = 0;
  memset(&v23[1], 0, 0x38uLL);
  v6 = 0LL;
  SecurityDescriptor[0] = 0LL;
  v7 = 0;
  SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  WfpAcquireFastReadLock(&Lock, &LockState);
  while ( 1 )
  {
    if ( v6 )
      WfpPoolFree(SecurityDescriptor);
    if ( !qword_1C01CA1A8 || WfpPoolAllocNonPaged(*(int *)(qword_1C01CA1A8 + 32), 0x6E707641u, SecurityDescriptor) )
      break;
    v6 = SecurityDescriptor[0];
    memmove(SecurityDescriptor[0], *(const void **)(qword_1C01CA1A8 + 16), *(int *)(qword_1C01CA1A8 + 32));
    v22 = *(_DWORD *)(qword_1C01CA1A8 + 32);
    WfpReleaseFastWriteLock(&Lock, &LockState);
    GenericMapping = IoGetFileObjectGenericMapping();
    v7 = SeAccessCheck(v6, &SubjectContext, 1u, 0x2000000u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &AccessStatus);
    WfpAcquireFastReadLock(&Lock, &LockState);
    if ( qword_1C01CA1A8 && (unsigned __int8)WfpIsEqualSecurityDescriptor(v11, v20) )
    {
      WfpPoolFree(SecurityDescriptor);
      if ( v7 )
      {
        if ( a2 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(qword_1C01CA1A8 + 36));
          LODWORD(v23[0]) = 5;
          v23[3] = *(_QWORD *)(qword_1C01CA1A8 + 24);
          WfpIncrementTriggerCountAndQ(v23[3], v23, 0LL);
          v12 = *(_QWORD *)qword_1C01CA1A8;
          v16 = (void *)v12;
          *a3 = *(_QWORD *)(v12 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 24));
        }
        else
        {
          v16 = (void *)WfpLookupTriggerTimeEntry(a3, qword_1C01CA1A8);
          if ( v16 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v13 + 36));
            LODWORD(v23[0]) = 6;
            v23[3] = *(_QWORD *)(qword_1C01CA1A8 + 24);
            WfpDecrementTriggerCountAndQ(v23[3], v23, 0LL);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 6, 0xFFFFFFFF) == 1
              && v16 != *(void **)qword_1C01CA1A8 )
            {
              v14 = *(_QWORD **)v16;
              v15 = (void **)*((_QWORD *)v16 + 1);
              if ( *(void **)(*(_QWORD *)v16 + 8LL) != v16 || *v15 != v16 )
                __fastfail(3u);
              *v15 = v14;
              v14[1] = v15;
              WfpPoolFree(&v16);
            }
          }
        }
      }
      break;
    }
  }
  if ( gWfpPerProContext )
  {
    v8 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v8 == 4 )
      *v8 = 0;
  }
  NdisReleaseRWLock(Lock, &LockState);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return v7;
}
