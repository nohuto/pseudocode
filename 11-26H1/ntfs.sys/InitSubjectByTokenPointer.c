/*
 * XREFs of InitSubjectByTokenPointer
 * Callers:
 *     SrpGetEnterpriseContext
 *     SrpGetEvaluationFlags
 * Callees:
 *     EnterpriseContextLibMemAlloc
 */

__int64 __fastcall InitSubjectByTokenPointer(_SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  _SECURITY_SUBJECT_CONTEXT *v3; // rbx
  _SECURITY_SUBJECT_CONTEXT *v4; // rax
  PACCESS_TOKEN ClientToken; // rax
  __int64 result; // rax
  _SECURITY_SUBJECT_CONTEXT *v7; // rax

  v3 = a1;
  if ( a1 )
  {
    v4 = 0LL;
  }
  else
  {
    v7 = (_SECURITY_SUBJECT_CONTEXT *)EnterpriseContextLibMemAlloc(0x20uLL);
    v3 = v7;
    if ( !v7 )
    {
      return 3221225495LL;
    }
    SeCaptureSubjectContext(v7);
    v4 = v3;
  }
  a2[1] = v4;
  ClientToken = v3->ClientToken;
  if ( !v3->ClientToken )
  {
    ClientToken = v3->PrimaryToken;
  }
  *a2 = ClientToken;
  result = 0LL;
  a2[3] = 0LL;
  a2[2] = 0LL;
  return result;
}
