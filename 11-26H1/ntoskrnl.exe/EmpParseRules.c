/*
 * XREFs of EmpParseRules
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     __security_check_cookie
 *     CmpGetKeyName
 *     CmpGetSectionLineIndex
 *     CmpGetSectionLineIndexValueCount
 *     EmpInfParseGetGuidFromName
 *     EmpInfParseGetSectionLineCount
 *     EmpInfParseSearchDependencyList
 *     EmpParseRuleExpression
 *     EmpSearchEntryDatabase
 *     EmpSearchRuleDatabase
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     strtoul
 */

__int64 __fastcall EmpParseRules(__int64 ***a1)
{
  unsigned int SectionLineCount; // r13d
  int GuidFromName; // edi
  unsigned int v4; // esi
  const char *KeyName; // r12
  GUID *Pool2; // rax
  __int64 v7; // rbx
  void *v8; // rcx
  const char *SectionLineIndex; // rax
  const char *v10; // rax
  unsigned int SectionLineIndexValueCount; // eax
  __int64 v12; // r9
  unsigned int v13; // ebp
  bool v14; // zf
  unsigned int v15; // eax
  PVOID v16; // rax
  unsigned int i; // edi
  const char *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // r14
  _QWORD *v21; // rax
  unsigned int v22; // ebp
  unsigned int j; // edi
  __int64 v24; // rdx
  _QWORD *v25; // rax
  unsigned int k; // edi
  __int64 v27; // rdx
  _QWORD *v28; // rax
  void *v29; // rcx
  GUID v31; // [rsp+20h] [rbp-68h] BYREF

  v31 = 0LL;
  SectionLineCount = EmpInfParseGetSectionLineCount(a1, "RuleDef");
  GuidFromName = 0;
  if ( SectionLineCount )
  {
    v4 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v4 >= SectionLineCount )
          {
            return (unsigned int)GuidFromName;
          }
          KeyName = (const char *)CmpGetKeyName(a1, "RuleDef", v4);
          if ( !KeyName )
          {
            return 0;
          }
          Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x68uLL, 'tiME');
          v7 = (__int64)Pool2;
          if ( !Pool2 )
          {
            return (unsigned int)-1073741670;
          }
          Pool2[1].Data1 = 1;
          LOBYTE(Pool2[1].Data2) = 0;
          *(_QWORD *)Pool2[3].Data4 = 0LL;
          *(_QWORD *)&Pool2[4].Data1 = 0LL;
          *(_QWORD *)Pool2[4].Data4 = 0LL;
          *(_QWORD *)&Pool2[2].Data1 = 0LL;
          *(_QWORD *)Pool2[5].Data4 = Pool2 + 5;
          *(_QWORD *)&Pool2[5].Data1 = Pool2 + 5;
          Pool2[3].Data1 = 0;
          *(_DWORD *)Pool2[2].Data4 = 0;
          GuidFromName = EmpInfParseGetGuidFromName(a1, "RuleNameGuidDef", KeyName, Pool2);
          v8 = (void *)v7;
          if ( GuidFromName >= 0 && !EmpSearchRuleDatabase((_QWORD *)v7) )
          {
            break;
          }
          ExFreePoolWithTag(v8, 'tiME');
          ++v4;
        }
        SectionLineIndex = CmpGetSectionLineIndex(a1, "RuleDef", v4, 0);
        if ( SectionLineIndex )
        {
          *(_DWORD *)(v7 + 40) = strtoul(SectionLineIndex, 0LL, 10);
          v10 = CmpGetSectionLineIndex(a1, "RuleDef", v4, 1u);
          if ( v10 )
          {
            *(_DWORD *)(v7 + 44) = strtoul(v10, 0LL, 10);
            SectionLineIndexValueCount = CmpGetSectionLineIndexValueCount(a1, "RuleDef", v4);
            v13 = SectionLineIndexValueCount;
            if ( SectionLineIndexValueCount >= 2 )
            {
              break;
            }
          }
        }
LABEL_38:
        ExFreePoolWithTag((PVOID)v7, 'tiME');
        ++v4;
        GuidFromName = 0;
      }
      v14 = SectionLineIndexValueCount == 2;
      v15 = SectionLineIndexValueCount - 2;
      *(_DWORD *)(v7 + 48) = v15;
      if ( !v14 )
      {
        v16 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v15, 'tiME');
        *(_QWORD *)(v7 + 56) = v16;
        if ( !v16 )
        {
          ExFreePoolWithTag((PVOID)v7, 'tiME');
          return (unsigned int)-1073741670;
        }
        for ( i = 2; i < v13; ++i )
        {
          v18 = CmpGetSectionLineIndex(a1, "RuleDef", v4, i);
          if ( EmpInfParseGetGuidFromName(a1, "EntryTypeGuidDef", v18, &v31) < 0
            || (v19 = EmpSearchEntryDatabase(&v31)) == 0LL )
          {
LABEL_22:
            v22 = i - 2;
            for ( j = 0; j < v22; ++j )
            {
              v24 = *(_QWORD *)(*(_QWORD *)(v7 + 56) + 8LL * j);
              v25 = *(_QWORD **)(v24 + 72);
              if ( *(v25 - 1) == v7 )
              {
                if ( v25 )
                {
                  *(_QWORD *)(v24 + 72) = *v25;
                }
                ExFreePoolWithTag(v25 - 1, 'tiME');
              }
            }
            goto LABEL_36;
          }
          v20 = v19 + 9;
          *(_QWORD *)(*(_QWORD *)(v7 + 56) + 8LL * (i - 2)) = v19;
          if ( !EmpInfParseSearchDependencyList((_QWORD **)v19 + 9, v7) )
          {
            v21 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'tiME');
            if ( !v21 )
            {
              goto LABEL_22;
            }
            *v21 = v7;
            v21[1] = *v20;
            *v20 = v21 + 1;
          }
        }
      }
      GuidFromName = EmpParseRuleExpression(a1, KeyName, v7, v12);
      if ( GuidFromName < 0 )
      {
        for ( k = 0; k < *(_DWORD *)(v7 + 48); ++k )
        {
          v27 = *(_QWORD *)(*(_QWORD *)(v7 + 56) + 8LL * k);
          v28 = *(_QWORD **)(v27 + 72);
          if ( *(v28 - 1) == v7 )
          {
            if ( v28 )
            {
              *(_QWORD *)(v27 + 72) = *v28;
            }
            ExFreePoolWithTag(v28 - 1, 'tiME');
          }
        }
LABEL_36:
        v29 = *(void **)(v7 + 56);
        if ( v29 )
        {
          ExFreePoolWithTag(v29, 'tiME');
        }
        goto LABEL_38;
      }
      ++v4;
      *(_QWORD *)(v7 + 24) = EmpRuleListHead;
      ++EmpNumberOfRules;
      EmpRuleListHead = v7 + 24;
    }
  }
  return (unsigned int)GuidFromName;
}
