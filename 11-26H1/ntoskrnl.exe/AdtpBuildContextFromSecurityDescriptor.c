/*
 * XREFs of AdtpBuildContextFromSecurityDescriptor
 * Callers:
 *     AdtpBuildAccessReasonAuditString
 * Callees:
 *     AdtpGetCapID
 *     SeRmReferenceFindCapName
 */

__int64 __fastcall AdtpBuildContextFromSecurityDescriptor(void *a1, __int64 a2)
{
  __int64 result; // rax
  PSID Sid1; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a2 = a1;
  Sid1 = 0LL;
  result = AdtpGetCapID(a1, &Sid1);
  if ( (int)result < 0
    || (result = SeRmReferenceFindCapName(Sid1, (_DWORD *)(a2 + 8), (_QWORD *)(a2 + 16)), (int)result < 0) )
  {
    *(_DWORD *)(a2 + 8) = 0;
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  return result;
}
