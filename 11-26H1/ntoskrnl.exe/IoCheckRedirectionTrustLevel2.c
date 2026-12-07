/*
 * XREFs of IoCheckRedirectionTrustLevel2
 * Callers:
 *     <none>
 * Callees:
 *     EtwTimLogRedirectionTrustPolicy
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     SeTokenGetRedirectionTrustPolicy
 */

__int64 __fastcall IoCheckRedirectionTrustLevel2(
        int a1,
        char a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  BOOLEAN v6; // r14
  BOOLEAN v7; // r15
  _DWORD *v10; // rcx
  int v11; // eax
  unsigned __int8 v12; // di
  int v13; // r13d
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rbx
  bool v15; // bl
  bool v16; // al
  BOOLEAN v18; // [rsp+30h] [rbp-30h] BYREF
  BOOLEAN Enforced; // [rsp+31h] [rbp-2Fh] BYREF
  BOOLEAN AuditOnly[6]; // [rsp+32h] [rbp-2Eh] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-28h] BYREF
  BOOLEAN v23; // [rsp+A8h] [rbp+48h] BYREF

  Enforced = 0;
  v6 = 1;
  v23 = 1;
  v18 = 1;
  v7 = 1;
  AuditOnly[0] = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( a2 )
  {
    v12 = ((v10 = *(_DWORD **)(a6 + 8), v11 = v10[18], v11 == 2) || v11 == 7)
       && (v10[13] & 0x40001) != 0
       && (v10[12] & 0x600100) == 0;
    if ( (a4 & 0xFFFFFFFD) != 0 || v12 )
    {
      v13 = 1;
      if ( a3 )
      {
        p_SubjectContext = a3;
      }
      else
      {
        SeCaptureSubjectContext(&SubjectContext);
        p_SubjectContext = &SubjectContext;
      }
      SeTokenGetRedirectionTrustPolicy(p_SubjectContext->PrimaryToken, &Enforced, AuditOnly);
      if ( p_SubjectContext->ClientToken && p_SubjectContext->ImpersonationLevel >= SecurityImpersonation )
      {
        SeTokenGetRedirectionTrustPolicy(p_SubjectContext->ClientToken, &v23, &v18);
        v6 = v23;
        v13 = 2;
        v7 = v18;
      }
      if ( !a3 )
      {
        SeReleaseSubjectContext(&SubjectContext);
      }
      v15 = Enforced && v6;
      v16 = AuditOnly[0] && v7;
      if ( (a4 & 0xFFFFFFFD) != 0 || !v12 )
      {
        if ( v15 )
        {
LABEL_34:
          EtwTimLogRedirectionTrustPolicy(
            v15 + 1,
            (const EVENT_DESCRIPTOR *)KeGetCurrentThread()->ApcState.Process,
            a1,
            a5,
            v13 == 2,
            v12);
          return v15 ? 0xC00004BC : 0;
        }
      }
      else
      {
        if ( v15 || v16 )
        {
          v16 = 1;
        }
        v15 = 0;
      }
      if ( v16 )
      {
        goto LABEL_34;
      }
    }
  }
  return 0LL;
}
