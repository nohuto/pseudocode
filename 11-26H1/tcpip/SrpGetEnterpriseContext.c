/*
 * XREFs of SrpGetEnterpriseContext @ 0x1401535F0
 * Callers:
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400DFE20 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 * Callees:
 *     GetEnterpriseContext @ 0x1400DFF80 (GetEnterpriseContext.c)
 *     InitSubjectByTokenPointer @ 0x14015363C (InitSubjectByTokenPointer.c)
 *     DeinitSubjectWithTokenPointer @ 0x1401BB05C (DeinitSubjectWithTokenPointer.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(__int64 a1, _UNICODE_STRING **a2)
{
  __int64 result; // rax
  unsigned int EnterpriseContext; // ebx
  _OWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v5, 0, sizeof(v5));
  result = InitSubjectByTokenPointer(a1, v5);
  if ( (int)result >= 0 )
  {
    EnterpriseContext = GetEnterpriseContext((__int64)v5, a2);
    DeinitSubjectWithTokenPointer(v5);
    return EnterpriseContext;
  }
  return result;
}
