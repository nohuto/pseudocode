/*
 * XREFs of PspInsertProcess
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 *     PspCreateProcess
 * Callees:
 *     DbgkCopyProcessDebugPort
 *     ObCheckRefTraceProcess
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     PspImplicitAssignProcessToJob
 *     PspInheritSyscallProvider
 *     PspLockProcessListExclusive
 *     PspUnlockProcessExclusive
 *     PspUnlockProcessListExclusive
 *     PspValidateJobAffinityState
 *     SeAuditProcessCreation
 *     SeCaptureSubjectContext
 *     SeCreateAccessStateEx
 *     SeDeleteAccessState
 *     SepAdtIncorporatePerUserPolicy
 *     SepAuditingForSubCategory
 *     SeReleaseSubjectContext
 */

__int64 __fastcall PspInsertProcess(
        _QWORD *Object,
        __int64 a2,
        int a3,
        int a4,
        HANDLE Handle,
        char a6,
        unsigned __int16 *a7,
        PACCESS_STATE AccessState)
{
  struct _KTHREAD *CurrentThread; // r13
  __int64 v10; // r10
  int v12; // eax
  PVOID v13; // r14
  __int64 Process; // r12
  __int16 v15; // di
  char v16; // al
  int inserted; // edi
  _QWORD *v18; // rcx
  char v19; // r14
  PEPROCESS v20; // rdx
  struct _ACCESS_STATE *v21; // rsi
  int v22; // r12d
  __int64 v23; // rcx
  PACCESS_TOKEN PrimaryToken; // r9
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+40h] [rbp-20h] BYREF
  PVOID v27; // [rsp+A0h] [rbp+40h] BYREF
  char v28; // [rsp+A8h] [rbp+48h] BYREF
  int v29; // [rsp+B0h] [rbp+50h]
  int v30; // [rsp+B8h] [rbp+58h]

  v30 = a4;
  v29 = a3;
  CurrentThread = KeGetCurrentThread();
  v10 = Object[96];
  v12 = *((_DWORD *)Object + 116);
  v13 = 0LL;
  v28 = 0;
  Process = (__int64)CurrentThread->ApcState.Process;
  *(_DWORD *)(v10 + 40) = v12;
  v15 = a4;
  v16 = SepAuditingForSubCategory(134, 1);
  LOBYTE(v27) = v16;
  if ( dword_140F09828 )
  {
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContext(&SubjectContext);
    PrimaryToken = SubjectContext.PrimaryToken;
    if ( SubjectContext.ClientToken )
    {
      PrimaryToken = SubjectContext.ClientToken;
    }
    SepAdtIncorporatePerUserPolicy(0x22u, 1, 0, (__int64)PrimaryToken, &v27);
    SeReleaseSubjectContext(&SubjectContext);
    v16 = (char)v27;
  }
  if ( v16 )
  {
    SeAuditProcessCreation((PRKPROCESS)Object, a7);
  }
  if ( a2 )
  {
    if ( *(_QWORD *)(a2 + 672) )
    {
      inserted = PspImplicitAssignProcessToJob(*(PESILO *)(a2 + 672), (unsigned __int64)Object, v15);
      if ( inserted < 0 )
      {
        goto LABEL_29;
      }
    }
    inserted = PspInheritSyscallProvider(Object, a2);
    if ( inserted < 0 )
    {
      goto LABEL_29;
    }
  }
  PspLockProcessListExclusive((__int64)CurrentThread);
  v18 = (_QWORD *)qword_140F0B468;
  if ( *(__int64 **)qword_140F0B468 != &PsActiveProcessHead )
  {
    __fastfail(3u);
  }
  Object[60] = qword_140F0B468;
  Object[59] = &PsActiveProcessHead;
  *v18 = Object + 59;
  qword_140F0B468 = (__int64)(Object + 59);
  Object[207] = ++PspProcessSequenceNumber;
  PspUnlockProcessListExclusive((__int64)CurrentThread);
  if ( (*(_DWORD *)(Process + 500) & 8) != 0 )
  {
    inserted = -1073741558;
  }
  else
  {
    if ( Handle )
    {
      v27 = 0LL;
      inserted = ObReferenceObjectByHandle(
                   Handle,
                   2u,
                   DbgkDebugObjectType,
                   KeGetCurrentThread()->PreviousMode,
                   &v27,
                   0LL);
      if ( inserted < 0 )
      {
        goto LABEL_29;
      }
      v13 = v27;
    }
    inserted = DbgkCopyProcessDebugPort((PRKPROCESS)Object, Process, v13, &v28);
    if ( v13 )
    {
      ObfDereferenceObject(v13);
    }
    if ( inserted >= 0 )
    {
      if ( v28 && (v30 & 2) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)Object + 125, 2u);
      }
      v19 = 0;
      if ( !a2 || (v20 = PsInitialSystemProcess, (PEPROCESS)a2 != PsInitialSystemProcess) )
      {
        if ( (a6 & 2) != 0 )
        {
          v20 = (PEPROCESS)Object;
          v19 = 1;
        }
        else
        {
          v20 = (PEPROCESS)Process;
        }
      }
      v21 = AccessState;
      v22 = v29;
      inserted = SeCreateAccessStateEx(
                   0LL,
                   (__int64)v20,
                   AccessState,
                   (struct _KLOCK_ENTRIES *)&AccessState[1],
                   v29,
                   (_DWORD *)PsProcessType + 19);
      if ( inserted >= 0 )
      {
        ObfReferenceObjectWithTag(Object, 'rCsP');
        inserted = ObInsertObjectEx(Object, v21, v22, 0, v19, 0LL, 0LL);
        if ( inserted >= 0 )
        {
          ObfDereferenceObjectWithTag(Object, 'rCsP');
          v23 = Object[84];
          if ( !v23 )
          {
            _InterlockedOr((volatile signed __int32 *)Object + 125, 0x4000000u);
LABEL_25:
            ObCheckRefTraceProcess((__int64)Object);
            if ( (a6 & 1) != 0 )
            {
              PspUnlockProcessExclusive((__int64)Object, (__int64)CurrentThread);
            }
            return 0LL;
          }
          inserted = PspValidateJobAffinityState(v23, (__int64)Object);
          if ( inserted >= 0 )
          {
            goto LABEL_25;
          }
        }
        SeDeleteAccessState((__int64)v21);
      }
    }
  }
LABEL_29:
  if ( (a6 & 1) != 0 )
  {
    PspUnlockProcessExclusive((__int64)Object, (__int64)CurrentThread);
  }
  return (unsigned int)inserted;
}
