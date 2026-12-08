/*
 * XREFs of PspOneDirectionSecurityDomainCombine
 * Callers:
 *     PspDisablePrimaryTokenExchange
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     PsLookupProcessByProcessId
 *     PspIsParentProcess
 *     PspSynchronizeThreadIsolationDomains
 *     SeCaptureSubjectContextEx
 *     SeDeleteAccessState
 *     SepCreateAccessStateFromSubjectContext
 */

char __fastcall PspOneDirectionSecurityDomainCombine(__int64 Object)
{
  void *v2; // rcx
  int v3; // eax
  PEPROCESS v4; // rsi
  _DWORD *v5; // rbx
  signed __int64 v6; // rax
  signed __int32 v8[8]; // [rsp+0h] [rbp-100h] BYREF
  PEPROCESS Process; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-B0h] BYREF
  struct _ACCESS_STATE PassedAccessState; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v13[28]; // [rsp+110h] [rbp+10h] BYREF

  memset_0(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset_0(v13, 0, sizeof(v13));
  v2 = *(void **)(Object + 720);
  Process = 0LL;
  Handle = 0LL;
  v3 = PsLookupProcessByProcessId(v2, &Process);
  v4 = Process;
  if ( v3 >= 0 )
  {
    LOBYTE(v3) = PspIsParentProcess((__int64)Process, Object);
    if ( (_BYTE)v3 )
    {
      if ( (v4[3].ActiveGroupsMask.Masks[1] & 0x40000000000000LL) != 0 )
      {
        _InterlockedOr(v8, 0);
        if ( *(int *)(Object + 1872) >= 0 && SLODWORD(v4[4].ThreadListHead.Flink) >= 0 )
        {
          v5 = (_DWORD *)PsProcessType + 19;
          memset(&SubjectContext, 0, sizeof(SubjectContext));
          SeCaptureSubjectContextEx(0LL, v4, &SubjectContext);
          v3 = SepCreateAccessStateFromSubjectContext(
                 &SubjectContext,
                 &PassedAccessState,
                 (struct _KLOCK_ENTRIES *)v13,
                 40,
                 v5);
          if ( v3 >= 0 )
          {
            if ( ObOpenObjectByPointer(
                   (PVOID)Object,
                   0x600u,
                   &PassedAccessState,
                   0,
                   (POBJECT_TYPE)PsProcessType,
                   0,
                   &Handle) >= 0 )
            {
              *(_QWORD *)(Object + 1896) = *(_QWORD *)&v4[4].ProcessLock;
              if ( (LODWORD(v4[4].ThreadListHead.Flink) | *(_DWORD *)(Object + 1872)) < 0 )
              {
                _InterlockedOr((volatile signed __int32 *)(Object + 1532), 0x200000u);
                v6 = _InterlockedIncrement64(&PsNextSecurityDomain);
                *(_QWORD *)(Object + 1888) = v6;
                *(_QWORD *)(Object + 1896) = v6;
                PspSynchronizeThreadIsolationDomains(Object);
              }
            }
            LOBYTE(v3) = SeDeleteAccessState((__int64)&PassedAccessState);
            if ( Handle )
            {
              LOBYTE(v3) = ObCloseHandle(Handle, 0);
            }
          }
        }
      }
    }
  }
  if ( v4 )
  {
    LOBYTE(v3) = ObfDereferenceObject(v4);
  }
  return v3;
}
