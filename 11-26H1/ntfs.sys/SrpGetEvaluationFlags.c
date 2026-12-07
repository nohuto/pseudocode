/*
 * XREFs of SrpGetEvaluationFlags
 * Callers:
 *     EfsFilePostCreate
 * Callees:
 *     DeinitSubjectWithTokenPointer
 *     GetEvaluationFlags
 *     InitSubjectByTokenPointer
 */

__int64 __fastcall SrpGetEvaluationFlags(_SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int EvaluationFlags; // ebx
  _OWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v5, 0, sizeof(v5));
  result = InitSubjectByTokenPointer(a1, v5);
  if ( (int)result >= 0 )
  {
    EvaluationFlags = GetEvaluationFlags((__int64 *)v5, a2);
    DeinitSubjectWithTokenPointer((__int64)v5);
    return EvaluationFlags;
  }
  return result;
}
