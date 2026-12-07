/*
 * XREFs of NtDeleteWnfStateName
 * Callers:
 *     DifNtDeleteWnfStateNameWrapper
 * Callees:
 *     ExFreePoolWithTag
 *     ExpCaptureWnfStateName
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeletePermanentName
 *     ExpWnfDeletePermanentStateData
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfLookupNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfResolveScopeInstance
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtDeleteWnfStateName(PCWNF_STATE_NAME StateName)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r13
  _EX_RUNDOWN_REF *v3; // r14
  NTSTATUS v4; // edi
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r12
  __int64 v9; // r15
  void *v10; // rdi
  _KPROCESS *Process; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  _EX_RUNDOWN_REF *v14; // r15
  void *Ptr; // rdi
  _EX_RUNDOWN_REF *v17; // rax
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-88h] BYREF
  _EX_RUNDOWN_REF *v19; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-78h] BYREF
  int v21[2]; // [rsp+68h] [rbp-70h] BYREF
  NTSTATUS v22; // [rsp+74h] [rbp-64h]
  PVOID P; // [rsp+78h] [rbp-60h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+80h] [rbp-58h] BYREF
  NTSTATUS AccessStatus; // [rsp+F0h] [rbp+18h] BYREF
  int v26; // [rsp+F8h] [rbp+20h]

  v20 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  LOBYTE(AccessStatus) = PreviousMode;
  v26 = 0;
  P = 0LL;
  v3 = 0LL;
  *(_QWORD *)v21 = 0LL;
  v19 = 0LL;
  v4 = ExpCaptureWnfStateName((volatile void *)StateName, &v20, PreviousMode);
  v22 = v4;
  if ( v4 >= 0 )
  {
    v7 = v20;
    v8 = (v20 >> 4) & 3;
    if ( ((v20 >> 4) & 3) == 0 )
    {
      v4 = STATUS_INVALID_PARAMETER;
      goto LABEL_24;
    }
    v9 = PreviousMode == 0;
    AccessStatus = PreviousMode == 0;
    if ( (_DWORD)v8 != 3 )
    {
      if ( PreviousMode )
      {
        v4 = ExpWnfLookupPermanentName(v20, (PSECURITY_DESCRIPTOR **)&P);
        if ( v4 < 0 )
        {
          goto LABEL_24;
        }
        v10 = (void *)*((_QWORD *)P + 2);
        memset(&SubjectContext, 0, sizeof(SubjectContext));
        GrantedAccess = 0;
        AccessStatus = 0;
        SeCaptureSubjectContext(&SubjectContext);
        SeAccessCheck(
          v10,
          &SubjectContext,
          0,
          0x10000u,
          0,
          0LL,
          (PGENERIC_MAPPING)&ExpWnfNotificationMapping,
          1,
          &GrantedAccess,
          &AccessStatus);
        SeReleaseSubjectContext(&SubjectContext);
        v4 = AccessStatus;
        if ( AccessStatus < 0 )
        {
          goto LABEL_24;
        }
        LODWORD(v9) = 1;
      }
      AccessStatus = v9;
      v4 = ExpWnfDeletePermanentName(v7);
      if ( v4 < 0 )
      {
        goto LABEL_24;
      }
      v26 = 1;
    }
    if ( PreviousMode )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
    }
    else
    {
      Process = PsInitialSystemProcess;
    }
    v20 = (unsigned __int64)Process;
    if ( (_DWORD)v8 != 3 )
    {
      v4 = 0;
      v17 = ExpWnfEnumerateScopeInstances((v7 >> 6) & 0xF, 0LL, v5, v6);
      goto LABEL_41;
    }
    v4 = ExpWnfResolveScopeInstance((_EX_RUNDOWN_REF **)v21, (__int64)Process, 0LL, (v7 >> 6) & 0xF, 0LL);
    v3 = *(_EX_RUNDOWN_REF **)v21;
    if ( v4 >= 0 )
    {
      while ( v3 )
      {
        v4 = ExpWnfLookupNameInstance((__int64)v3, v7, &v19);
        if ( v4 >= 0 )
        {
          if ( !(_DWORD)v9 )
          {
            Ptr = v19[9].Ptr;
            memset(&SubjectContext, 0, sizeof(SubjectContext));
            GrantedAccess = 0;
            AccessStatus = 0;
            SeCaptureSubjectContext(&SubjectContext);
            SeAccessCheck(
              Ptr,
              &SubjectContext,
              0,
              0x10000u,
              0,
              0LL,
              (PGENERIC_MAPPING)&ExpWnfNotificationMapping,
              1,
              &GrantedAccess,
              &AccessStatus);
            SeReleaseSubjectContext(&SubjectContext);
            v4 = AccessStatus;
            if ( AccessStatus < 0 )
            {
              goto LABEL_24;
            }
            AccessStatus = STATUS_WAIT_1;
          }
          if ( (_DWORD)v8 == 3 && v19[19].Count != v20 )
          {
            v4 = STATUS_ACCESS_DENIED;
            goto LABEL_24;
          }
          v14 = v19;
          ExpWnfNotifyNameSubscribers((__int64)v19, 16, 1, PreviousMode != 0);
          if ( (unsigned int)ExpWnfDeleteNameInstance((__int64)v3, (__int64)v14, 1) )
          {
            v19 = 0LL;
          }
          else
          {
            v4 = STATUS_OBJECT_NAME_NOT_FOUND;
          }
        }
        if ( (_DWORD)v8 == 3 )
        {
          break;
        }
        if ( v19 )
        {
          ExReleaseRundownProtection_0(v19 + 1);
          v19 = 0LL;
        }
        v17 = ExpWnfEnumerateScopeInstances((v7 >> 6) & 0xF, v3, v12, v13);
        LODWORD(v9) = AccessStatus;
LABEL_41:
        v3 = v17;
      }
      if ( (v7 & 0x400) != 0 )
      {
        ExpWnfDeletePermanentStateData(0LL, v7);
      }
    }
  }
LABEL_24:
  if ( v26 )
  {
    v4 = 0;
  }
  if ( v19 )
  {
    ExReleaseRundownProtection_0(v19 + 1);
  }
  if ( v3 )
  {
    ExReleaseRundownProtection_0(v3 + 1);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  KeLeaveCriticalRegion();
  return v4;
}
