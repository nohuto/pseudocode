/*
 * XREFs of EmpParseTargetRules
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     __security_check_cookie
 *     CmpGetKeyName
 *     CmpGetSectionLineIndex
 *     CmpGetSectionLineIndexValueCount
 *     EmpInfParseGetGuidFromName
 *     EmpInfParseGetSectionLineCount
 *     EmpParseTargetRuleStringIndexList
 *     EmpSearchRuleDatabase
 *     EmpSearchTargetRuleList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall EmpParseTargetRules(__int64 ***a1)
{
  unsigned int SectionLineCount; // eax
  unsigned int v3; // ebx
  unsigned int i; // edi
  const char *KeyName; // rax
  _QWORD *v6; // rax
  __int64 v7; // rsi
  int v8; // eax
  int v9; // r14d
  PVOID v10; // rbp
  _QWORD *v11; // rax
  _QWORD *v12; // r13
  __int64 v13; // r8
  unsigned __int64 v14; // r15
  PVOID Pool2; // rax
  void *v16; // rcx
  unsigned int v17; // r13d
  unsigned int v18; // ebx
  char *SectionLineIndex; // rax
  _QWORD *v20; // rax
  unsigned int v22; // [rsp+40h] [rbp-78h]
  int v23; // [rsp+44h] [rbp-74h] BYREF
  unsigned int SectionLineIndexValueCount; // [rsp+48h] [rbp-70h]
  unsigned int v25; // [rsp+4Ch] [rbp-6Ch]
  int GuidFromName; // [rsp+50h] [rbp-68h]
  GUID v27; // [rsp+58h] [rbp-60h] BYREF

  v27 = 0LL;
  SectionLineCount = EmpInfParseGetSectionLineCount(a1, "TargetRuleDef");
  v3 = 0;
  v22 = SectionLineCount;
  if ( SectionLineCount )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= SectionLineCount )
      {
        return v3;
      }
      KeyName = (const char *)CmpGetKeyName(a1, "TargetRuleDef", i);
      if ( !KeyName )
      {
        v3 = 0;
        goto LABEL_6;
      }
      GuidFromName = EmpInfParseGetGuidFromName(a1, "RuleNameGuidDef", KeyName, &v27);
      v3 = GuidFromName;
      if ( GuidFromName >= 0 )
      {
        v6 = EmpSearchRuleDatabase(&v27);
        v7 = (__int64)v6;
        if ( v6 )
        {
          v8 = *((_DWORD *)v6 + 11);
          v9 = 0;
          v10 = 0LL;
          v23 = 0;
          if ( !(*(_DWORD *)(v7 + 40) + v8) )
          {
            goto LABEL_23;
          }
          SectionLineIndexValueCount = CmpGetSectionLineIndexValueCount(a1, "TargetRuleDef", i);
          if ( !SectionLineIndexValueCount )
          {
            goto LABEL_6;
          }
          v11 = EmpSearchTargetRuleList(v7);
          v12 = v11;
          v14 = v13 * (unsigned int)(*(_DWORD *)(v7 + 40) + *(_DWORD *)(v7 + 44));
          if ( v11 )
          {
            v14 += *((unsigned int *)v11 + 6);
            if ( 4 * v14 > 0xFFFFFFFF )
            {
              return (unsigned int)-1073739516;
            }
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * v14, 'tiME');
            v10 = Pool2;
            if ( !Pool2 )
            {
              return (unsigned int)-1073741670;
            }
            memmove(Pool2, (const void *)v12[2], 4LL * *((unsigned int *)v12 + 6));
            v9 = *((_DWORD *)v12 + 6);
            v16 = (void *)v12[2];
            v23 = v9;
            ExFreePoolWithTag(v16, 'tiME');
          }
          else
          {
            if ( 4 * v14 > 0xFFFFFFFF )
            {
              return (unsigned int)-1073739516;
            }
            v10 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * v14, 'tiME');
            if ( !v10 )
            {
              return (unsigned int)-1073741670;
            }
          }
          v17 = SectionLineIndexValueCount;
          v25 = 0;
          if ( SectionLineIndexValueCount )
          {
            v18 = v25;
            do
            {
              SectionLineIndex = CmpGetSectionLineIndex(a1, "TargetRuleDef", i, v18);
              EmpParseTargetRuleStringIndexList(
                a1,
                SectionLineIndex,
                *(_DWORD *)(v7 + 40),
                *(_DWORD *)(v7 + 44),
                (__int64)v10,
                v14,
                &v23);
              ++v18;
            }
            while ( v18 < v17 );
            v3 = GuidFromName;
            v9 = v23;
          }
          if ( v9 )
          {
LABEL_23:
            v20 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'tiME');
            ++EmpNumberOfTargetRules;
            v20[1] = v7;
            v20[2] = v10;
            *((_DWORD *)v20 + 6) = v9;
            *(_DWORD *)v20 = 0;
            v20[4] = EmpTargetRuleListHead;
            EmpTargetRuleListHead = (__int64)(v20 + 4);
          }
          else
          {
            ExFreePoolWithTag(v10, 'tiME');
          }
        }
      }
LABEL_6:
      SectionLineCount = v22;
    }
  }
  return v3;
}
