/*
 * XREFs of InitSubjectByTokenPointer
 * Callers:
 *     SrpGetEnterpriseContext
 * Callees:
 *     EnterpriseContextLibMemAlloc
 */

__int64 __fastcall InitSubjectByTokenPointer(__int64 a1, _QWORD *a2)
{
  _SECURITY_SUBJECT_CONTEXT *v3; // rax
  _SECURITY_SUBJECT_CONTEXT *v4; // rdi
  __int64 result; // rax
  PACCESS_TOKEN ClientToken; // rax

  v3 = (_SECURITY_SUBJECT_CONTEXT *)EnterpriseContextLibMemAlloc(0x20uLL);
  v4 = v3;
  if ( !v3 )
  {
    return 3221225495LL;
  }
  SeCaptureSubjectContext(v3);
  a2[1] = v4;
  ClientToken = v4->ClientToken;
  if ( !v4->ClientToken )
  {
    ClientToken = v4->PrimaryToken;
  }
  *a2 = ClientToken;
  result = 0LL;
  a2[3] = 0LL;
  a2[2] = 0LL;
  return result;
}
