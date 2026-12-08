/*
 * XREFs of MiIsUserQueryVmCallerTrusted
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     SeCaptureSubjectContextEx
 *     SepPrivilegeCheck
 *     SeReleaseSubjectContext
 *     SeTokenIsAdmin
 */

_BOOL8 __fastcall MiIsUserQueryVmCallerTrusted(PETHREAD Thread)
{
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // rsi
  struct _KTHREAD *v4; // r14
  void *v5; // rdi
  int v6; // r15d
  struct _KPROCESS *v7; // rdx
  PACCESS_TOKEN ClientToken; // rcx
  char v9; // r14
  _BOOL8 v10; // rsi
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+50h] [rbp-20h]
  int v14; // [rsp+54h] [rbp-1Ch]
  LUID v15; // [rsp+58h] [rbp-18h] BYREF
  int v16; // [rsp+60h] [rbp-10h]

  CurrentThread = KeGetCurrentThread();
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( Thread == CurrentThread )
  {
    Process = CurrentThread->ApcState.Process;
  }
  else
  {
    Process = Thread->Process;
  }
  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) == 0 )
  {
    goto LABEL_7;
  }
  v4 = KeGetCurrentThread();
  PspLockThreadSecurityShared((__int64)Thread, (__int64)v4);
  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v5 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
    ObfReferenceObjectWithTag(v5, 'trhS');
  }
  else
  {
    v5 = 0LL;
  }
  PspUnlockThreadSecurityShared((__int64)Thread, (__int64)v4);
  if ( v5 )
  {
    v6 = 2;
  }
  else
  {
LABEL_7:
    v5 = (void *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x74726853u);
    v6 = 1;
  }
  if ( !SeTokenIsAdmin(v5) )
  {
    v7 = Thread->ApcState.Process;
    v15 = SeProfileSingleProcessPrivilege;
    v13 = 1;
    v14 = 1;
    v16 = 0;
    SeCaptureSubjectContextEx(Thread, v7, &SubjectContext);
    ClientToken = SubjectContext.ClientToken;
    if ( SubjectContext.ClientToken )
    {
      if ( SubjectContext.ImpersonationLevel < SecurityImpersonation )
      {
        v9 = 0;
        goto LABEL_12;
      }
    }
    else
    {
      ClientToken = SubjectContext.PrimaryToken;
    }
    v9 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v15, 1u, 1, 1);
LABEL_12:
    SeReleaseSubjectContext(&SubjectContext);
    v10 = v9 != 0;
    goto LABEL_13;
  }
  LODWORD(v10) = 1;
LABEL_13:
  if ( v6 == 1 )
  {
    ObFastDereferenceObject((signed __int64 *)&Thread->Process[1].ActiveProcessors, (ULONG_PTR)v5, 0x74726853u);
  }
  else if ( v5 )
  {
    ObfDereferenceObjectWithTag(v5, 'trhS');
  }
  return v10;
}
