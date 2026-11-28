/*
 * XREFs of SrpGetEnterpriseContext @ 0x1C004C15C
 * Callers:
 *     EfspPostCreateGetUserInformation @ 0x1C01E6F10 (EfspPostCreateGetUserInformation.c)
 * Callees:
 *     InitSubjectByTokenPointer @ 0x1C001CCF4 (InitSubjectByTokenPointer.c)
 *     DeinitSubjectWithTokenPointer @ 0x1C004BEE0 (DeinitSubjectWithTokenPointer.c)
 *     GetEnterpriseContext @ 0x1C004BF14 (GetEnterpriseContext.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(struct _SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int EnterpriseContext; // ebx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  result = InitSubjectByTokenPointer(a1, v5);
  if ( (int)result >= 0 )
  {
    EnterpriseContext = GetEnterpriseContext((__int64)v5, a2);
    DeinitSubjectWithTokenPointer((__int64)v5);
    return EnterpriseContext;
  }
  return result;
}
