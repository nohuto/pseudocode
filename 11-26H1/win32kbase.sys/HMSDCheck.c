/*
 * XREFs of HMSDCheck
 * Callers:
 *     HMValidateHandleWithDescriptor
 * Callees:
 *     _HMPkheFromObjectWorker
 *     HMValidateHandleNoSecure
 */

_BOOL8 __fastcall HMSDCheck(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  ACCESS_MASK v4; // ebp
  BOOL v6; // edi
  __int64 UserSessionState; // r14
  __int64 v8; // rdx
  _DWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-48h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp-40h] BYREF
  NTSTATUS AccessStatus; // [rsp+B8h] [rbp+20h] BYREF

  v3 = (unsigned __int8)a2;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v4 = a3;
  v6 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  SeCaptureSubjectContext(&SubjectContext);
  LOBYTE(v8) = v3;
  v9 = (_DWORD *)HMValidateHandleNoSecure(a1, v8);
  if ( v9 )
  {
    GrantedAccess = 0;
    AccessStatus = 0;
    v12 = HMPkheFromObjectWorker(v9, v10, v11);
    v6 = SeAccessCheck(
           *(PSECURITY_DESCRIPTOR *)(v12 + 24),
           &SubjectContext,
           0,
           v4,
           0,
           0LL,
           (PGENERIC_MAPPING)(UserSessionState + 16LL * v3 + 43736),
           1,
           &GrantedAccess,
           &AccessStatus) != 0;
  }
  SeReleaseSubjectContext(&SubjectContext);
  return v6;
}
