/*
 * XREFs of PspCombineSecurityDomains
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     KeSynchronizeSecurityDomain
 *     memset_0
 *     ObCloseHandle
 *     ObOpenObjectByPointer
 *     PspSynchronizeThreadIsolationDomains
 *     PsReferencePrimaryTokenWithTag
 *     SeCaptureSubjectContextEx
 *     SeDeleteAccessState
 *     SepCreateAccessStateFromSubjectContext
 */

__int64 __fastcall PspCombineSecurityDomains(PEPROCESS Process, signed __int32 *Object)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  HANDLE v6; // r14
  void *v7; // rax
  _DWORD *v8; // r15
  _QWORD *v9; // rax
  int v10; // ebx
  NTSTATUS v11; // eax
  _DWORD *v13; // rbx
  unsigned __int64 v14; // rax
  signed __int32 v15[8]; // [rsp+0h] [rbp-100h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v17; // [rsp+48h] [rbp-B8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-B0h] BYREF
  struct _ACCESS_STATE PassedAccessState; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v20[28]; // [rsp+110h] [rbp+10h] BYREF

  memset_0(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset_0(v20, 0, sizeof(v20));
  if ( !_bittest((const signed __int32 *)&Process[3].ActiveGroupsMask.Masks[1] + 1, 0x16u)
    || !_bittest(Object + 383, 0x16u) )
  {
    return 3221225596LL;
  }
  _InterlockedOr(v15, 0);
  v4 = *(_QWORD *)&Process[4].ProcessLock;
  v5 = *((_QWORD *)Object + 236);
  if ( v4 == v5 )
  {
    return 0LL;
  }
  if ( !v4 || !v5 || SLODWORD(Process[4].ThreadListHead.Flink) < 0 || Object[468] < 0 )
  {
    return 3221226597LL;
  }
  v6 = 0LL;
  v7 = (void *)*((_QWORD *)Object + 58);
  v17 = 0LL;
  *(_QWORD *)&SubjectContext.ImpersonationLevel = 0LL;
  v8 = (_DWORD *)PsProcessType + 19;
  SubjectContext.ProcessAuditId = v7;
  SubjectContext.ClientToken = 0LL;
  Handle = 0LL;
  v9 = (_QWORD *)PsReferencePrimaryTokenWithTag((__int64)Object, 0x75536553u);
  SubjectContext.PrimaryToken = v9;
  if ( SeTokenLeakTracking )
  {
    if ( v9 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9[143] + 284LL));
      if ( v9 == (_QWORD *)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  v10 = SepCreateAccessStateFromSubjectContext(
          &SubjectContext,
          &PassedAccessState,
          (struct _KLOCK_ENTRIES *)v20,
          40,
          v8);
  if ( v10 >= 0 )
  {
    v11 = ObOpenObjectByPointer(Process, 0x600u, &PassedAccessState, 0, (POBJECT_TYPE)PsProcessType, 0, &Handle);
    v10 = v11;
    if ( v11 >= 0 )
    {
      SeDeleteAccessState((__int64)&PassedAccessState);
      v13 = (_DWORD *)PsProcessType + 19;
      memset(&SubjectContext, 0, sizeof(SubjectContext));
      SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
      v10 = SepCreateAccessStateFromSubjectContext(
              &SubjectContext,
              &PassedAccessState,
              (struct _KLOCK_ENTRIES *)v20,
              40,
              v13);
      if ( v10 < 0 )
      {
        goto LABEL_15;
      }
      v11 = ObOpenObjectByPointer(Object, 0x600u, &PassedAccessState, 0, (POBJECT_TYPE)PsProcessType, 0, &v17);
      v10 = v11;
      if ( v11 >= 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&Process[3].ActiveGroupsMask.Masks[1] + 1, 0x200000u);
        *(_QWORD *)&Process[4].ProcessLock = *((_QWORD *)Object + 236);
        if ( (LODWORD(Process[4].ThreadListHead.Flink) | Object[468]) < 0 )
        {
          v14 = _InterlockedIncrement64(&PsNextSecurityDomain);
          v10 = -1073740699;
          *(_QWORD *)&Process[4].ProcessLock = v14;
          Process[4].DeepFreezeStartTime = v14;
        }
        KeSynchronizeSecurityDomain(Process);
        PspSynchronizeThreadIsolationDomains((__int64)Process);
        v6 = v17;
        goto LABEL_14;
      }
    }
    else
    {
      Handle = 0LL;
    }
    if ( v11 == STATUS_ACCESS_DENIED )
    {
      v10 = -1073740699;
    }
LABEL_14:
    SeDeleteAccessState((__int64)&PassedAccessState);
  }
LABEL_15:
  if ( v6 )
  {
    ObCloseHandle(v6, 0);
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  return (unsigned int)v10;
}
