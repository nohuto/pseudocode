/*
 * XREFs of SrpGetEvaluationFlags @ 0x140030B04
 * Callers:
 *     EfsFilePostCreate @ 0x1401F0AA0 (EfsFilePostCreate.c)
 * Callees:
 *     InitSubjectByTokenPointer @ 0x140030BA0 (InitSubjectByTokenPointer.c)
 *     GetEvaluationFlags @ 0x140030C1C (GetEvaluationFlags.c)
 *     DeinitSubjectWithTokenPointer @ 0x140031314 (DeinitSubjectWithTokenPointer.c)
 */

__int64 __fastcall SrpGetEvaluationFlags(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int EvaluationFlags; // ebx
  _OWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v5, 0, sizeof(v5));
  result = InitSubjectByTokenPointer(a1, v5);
  if ( (int)result >= 0 )
  {
    EvaluationFlags = GetEvaluationFlags(v5, a2);
    DeinitSubjectWithTokenPointer(v5);
    return EvaluationFlags;
  }
  return result;
}
