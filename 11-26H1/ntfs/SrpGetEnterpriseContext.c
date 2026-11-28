/*
 * XREFs of SrpGetEnterpriseContext @ 0x140030B54
 * Callers:
 *     EfsFilePostCreate @ 0x1401F0AA0 (EfsFilePostCreate.c)
 *     EfspFileRequiresEncryption @ 0x14020CAD0 (EfspFileRequiresEncryption.c)
 * Callees:
 *     InitSubjectByTokenPointer @ 0x140030BA0 (InitSubjectByTokenPointer.c)
 *     GetEnterpriseContext @ 0x140030CDC (GetEnterpriseContext.c)
 *     DeinitSubjectWithTokenPointer @ 0x140031314 (DeinitSubjectWithTokenPointer.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(__int64 a1)
{
  __int64 result; // rax
  unsigned int EnterpriseContext; // ebx
  _OWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v3, 0, sizeof(v3));
  result = InitSubjectByTokenPointer(a1, v3);
  if ( (int)result >= 0 )
  {
    EnterpriseContext = GetEnterpriseContext(v3);
    DeinitSubjectWithTokenPointer(v3);
    return EnterpriseContext;
  }
  return result;
}
