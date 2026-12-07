/*
 * XREFs of EmpParseRuleTerm
 * Callers:
 *     EmpParseRuleExpression
 * Callees:
 *     __security_check_cookie
 *     EmpInfParseGetGuidFromName
 *     EmpParseRuleTermArgMapping
 *     EmpSearchCallbackDatabase
 *     EmpSearchRuleDatabase
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     strchr
 */

__int64 __fastcall EmpParseRuleTerm(__int64 ***a1, __int64 a2, _QWORD *a3, _QWORD *a4, unsigned int *a5)
{
  const char *v5; // rbx
  char *v10; // rax
  char *v11; // r12
  int GuidFromName; // ebx
  _DWORD *v13; // rax
  int v14; // r14d
  int v15; // ebp
  int v16; // r15d
  _DWORD *v17; // rax
  void *v18; // rdi
  unsigned int v19; // esi
  PVOID Pool2; // rax
  GUID v22; // [rsp+38h] [rbp-60h] BYREF

  v5 = (const char *)(a2 + 1);
  v22 = 0LL;
  v10 = strchr((const char *)(a2 + 1), 40);
  v11 = v10;
  if ( v10 )
  {
    *v10 = 0;
    if ( *(_BYTE *)a2 == 63 )
    {
      GuidFromName = EmpInfParseGetGuidFromName(a1, "CallbackGuidDef", v5, &v22);
      if ( GuidFromName < 0 )
      {
        return (unsigned int)GuidFromName;
      }
      v13 = EmpSearchCallbackDatabase(&v22);
      if ( !v13 )
      {
        return (unsigned int)-1073741275;
      }
      *a3 = v13;
      v14 = v13[14];
      v15 = v13[15];
      v16 = v13[16];
    }
    else
    {
      GuidFromName = EmpInfParseGetGuidFromName(a1, "RuleNameGuidDef", v5, &v22);
      if ( GuidFromName < 0 )
      {
        return (unsigned int)GuidFromName;
      }
      v17 = EmpSearchRuleDatabase(&v22);
      if ( !v17 )
      {
        return (unsigned int)-1073741275;
      }
      *a3 = v17;
      v14 = v17[10];
      v15 = v17[11];
      v16 = v17[12];
    }
    v18 = 0LL;
    *v11 = 40;
    v19 = v16 + v14 + v15;
    if ( v19 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v19, 'tsME');
      v18 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      if ( !EmpParseRuleTermArgMapping(v11, (__int64)Pool2, v14, v15, v16) )
      {
        GuidFromName = -1073741811;
        ExFreePoolWithTag(v18, 'tsME');
        return (unsigned int)GuidFromName;
      }
    }
    *a4 = v18;
    *a5 = v19;
    return (unsigned int)GuidFromName;
  }
  return (unsigned int)-1073741811;
}
