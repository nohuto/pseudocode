/*
 * XREFs of InitSubjectByTokenPointer @ 0x140030BA0
 * Callers:
 *     SrpGetEvaluationFlags @ 0x140030B04 (SrpGetEvaluationFlags.c)
 *     SrpGetEnterpriseContext @ 0x140030B54 (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAlloc @ 0x140031100 (EnterpriseContextLibMemAlloc.c)
 */

__int64 __fastcall InitSubjectByTokenPointer(struct _SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  struct _SECURITY_SUBJECT_CONTEXT *v3; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *v4; // rax
  PACCESS_TOKEN ClientToken; // rax
  __int64 result; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v7; // rax

  v3 = a1;
  if ( a1 )
  {
    v4 = 0LL;
  }
  else
  {
    v7 = (struct _SECURITY_SUBJECT_CONTEXT *)EnterpriseContextLibMemAlloc(32LL);
    v3 = v7;
    if ( !v7 )
      return 3221225495LL;
    SeCaptureSubjectContext(v7);
    v4 = v3;
  }
  a2[1] = v4;
  ClientToken = v3->ClientToken;
  if ( !v3->ClientToken )
    ClientToken = v3->PrimaryToken;
  *a2 = ClientToken;
  result = 0LL;
  a2[3] = 0LL;
  a2[2] = 0LL;
  return result;
}
