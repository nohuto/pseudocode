/*
 * XREFs of RssHashAccessCheck @ 0x140263364
 * Callers:
 *     RssHashGetProcessorAffinity @ 0x140263490 (RssHashGetProcessorAffinity.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall RssHashAccessCheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _KPROCESS *CurrentProcess; // rax
  BOOLEAN v5; // bl
  __int64 result; // rax
  NTSTATUS AccessStatus; // [rsp+50h] [rbp+17h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp+1Bh] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp+1Fh] BYREF
  GENERIC_MAPPING GenericMapping; // [rsp+78h] [rbp+3Fh] BYREF

  GrantedAccess = 0;
  GenericMapping = 0LL;
  AccessStatus = 0;
  GenericMapping.GenericAll = 983103;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(a1, a2, a3, a4);
  SeCaptureSubjectContextEx(KeGetCurrentThread(), CurrentProcess, &SubjectContext);
  v5 = SeAccessCheck(
         &RssHashSecurityDescriptor,
         &SubjectContext,
         0,
         0xF003Fu,
         0,
         0LL,
         &GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus);
  SeReleaseSubjectContext(&SubjectContext);
  result = (unsigned int)AccessStatus;
  if ( v5 )
    return 0LL;
  return result;
}
