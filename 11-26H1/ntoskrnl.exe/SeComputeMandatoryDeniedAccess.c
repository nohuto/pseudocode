/*
 * XREFs of SeComputeMandatoryDeniedAccess
 * Callers:
 *     PspProcessOpen
 * Callees:
 *     ObGetObjectSecurity
 *     ObReleaseObjectSecurity
 *     SeCaptureSubjectContextEx
 *     SepMandatoryAccessCheck
 *     SeReleaseSubjectContext
 */

NTSTATUS __fastcall SeComputeMandatoryDeniedAccess(void *a1, char a2, int a3, _DWORD *a4)
{
  NTSTATUS result; // eax
  NTSTATUS v7; // ebx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+30h] [rbp-30h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-28h] BYREF
  BOOLEAN MemoryAllocated; // [rsp+78h] [rbp+18h] BYREF
  int v11; // [rsp+88h] [rbp+28h] BYREF

  MemoryAllocated = 0;
  SecurityDescriptor = 0LL;
  v11 = 0;
  *a4 = 0;
  if ( !a2 )
  {
    return 0;
  }
  result = ObGetObjectSecurity(a1, &SecurityDescriptor, &MemoryAllocated);
  if ( result >= 0 )
  {
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContextEx(0LL, KeGetCurrentThread()->ApcState.Process, &SubjectContext);
    v7 = SepMandatoryAccessCheck((__int64)SecurityDescriptor, &SubjectContext, 0LL, 1, a3, &v11);
    SeReleaseSubjectContext(&SubjectContext);
    ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
    result = v7;
    *a4 = v11;
  }
  return result;
}
