/*
 * XREFs of IoCheckRedirectionTrustLevel
 * Callers:
 *     <none>
 * Callees:
 *     EtwTimLogRedirectionTrustPolicy
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     SeTokenGetRedirectionTrustPolicy
 */

__int64 __fastcall IoCheckRedirectionTrustLevel(
        int a1,
        char a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3,
        int a4,
        __int64 a5)
{
  char v5; // di
  BOOLEAN v6; // bp
  BOOLEAN v7; // r15
  int v10; // r12d
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // r14
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE *PrimaryToken; // rbx
  int v14; // r13d
  int v15; // ebx
  int v16; // r13d
  char v17; // bl
  int v18; // ecx
  BOOLEAN AuditOnly[8]; // [rsp+30h] [rbp-68h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-60h] BYREF
  BOOLEAN Enforced; // [rsp+A8h] [rbp+10h] BYREF

  v5 = 1;
  Enforced = 1;
  v6 = 1;
  AuditOnly[0] = 1;
  v7 = 1;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !a2 || (a4 & 0xFFFFFFFD) == 0 )
  {
    return 0LL;
  }
  v10 = 1;
  if ( a3 )
  {
    p_SubjectContext = a3;
  }
  else
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = &SubjectContext;
  }
  CurrentThread = KeGetCurrentThread();
  PrimaryToken = (PERESOURCE *)p_SubjectContext->PrimaryToken;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(PrimaryToken[6], 1u);
  v14 = *((_DWORD *)PrimaryToken + 50);
  ExReleaseResourceLite(PrimaryToken[6]);
  KeLeaveCriticalRegion();
  v15 = v14 & 0x400000;
  v16 = v14 & 0x800000;
  if ( p_SubjectContext->ClientToken && p_SubjectContext->ImpersonationLevel >= SecurityImpersonation )
  {
    SeTokenGetRedirectionTrustPolicy(p_SubjectContext->ClientToken, &Enforced, AuditOnly);
    v6 = Enforced;
    v10 = 2;
    v7 = AuditOnly[0];
  }
  if ( !a3 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v15 && v6 )
  {
    v17 = 1;
    v18 = 2;
  }
  else
  {
    v17 = 0;
    v18 = 1;
  }
  if ( !v16 || !v7 )
  {
    v5 = 0;
  }
  if ( (v17 || v5)
    && (EtwTimLogRedirectionTrustPolicy(
          v18,
          (const EVENT_DESCRIPTOR *)KeGetCurrentThread()->ApcState.Process,
          a1,
          a5,
          v10 == 2,
          0),
        v17) )
  {
    return 3221226684LL;
  }
  else
  {
    return 0LL;
  }
}
