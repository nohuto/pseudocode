/*
 * XREFs of EmpParseCallbacks
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     __security_check_cookie
 *     CmpGetKeyName
 *     CmpGetSectionLineIndex
 *     CmpGetSectionLineIndexValueCount
 *     EmpInfParseGetGuidFromName
 *     EmpInfParseGetSectionLineCount
 *     EmpSearchCallbackDatabase
 *     EmpSearchEntryDatabase
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     strtoul
 */

__int64 __fastcall EmpParseCallbacks(__int64 ***a1)
{
  unsigned int SectionLineCount; // r12d
  unsigned int v3; // ebx
  int GuidFromName; // edi
  const char *KeyName; // rdi
  unsigned int SectionLineIndexValueCount; // eax
  unsigned int v7; // r15d
  __int64 v8; // r14
  SIZE_T v9; // rdx
  GUID *Pool2; // rax
  GUID *v11; // rsi
  GUID *v12; // rcx
  const char *SectionLineIndex; // rax
  const char *v14; // rax
  unsigned int i; // r14d
  const char *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rcx
  GUID v20; // [rsp+20h] [rbp-48h] BYREF

  v20 = 0LL;
  SectionLineCount = EmpInfParseGetSectionLineCount(a1, "CallbackDef");
  if ( SectionLineCount )
  {
    v3 = 0;
LABEL_3:
    GuidFromName = 0;
    while ( v3 < SectionLineCount )
    {
      KeyName = (const char *)CmpGetKeyName(a1, "CallbackDef", v3);
      if ( !KeyName )
      {
        return 0;
      }
      SectionLineIndexValueCount = CmpGetSectionLineIndexValueCount(a1, "CallbackDef", v3);
      v7 = SectionLineIndexValueCount;
      if ( SectionLineIndexValueCount < 2 )
      {
        goto LABEL_7;
      }
      v8 = SectionLineIndexValueCount - 2;
      v9 = 8 * v8 + 72;
      if ( v9 > 0xFFFFFFFF )
      {
        return (unsigned int)-1073739516;
      }
      Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'tiME');
      v11 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      GuidFromName = EmpInfParseGetGuidFromName(a1, "CallbackGuidDef", KeyName, Pool2);
      if ( GuidFromName < 0 )
      {
        goto LABEL_14;
      }
      if ( EmpSearchCallbackDatabase(v11) )
      {
        goto LABEL_15;
      }
      v11[4].Data1 = v8;
      SectionLineIndex = CmpGetSectionLineIndex(a1, "CallbackDef", v3, 0);
      if ( !SectionLineIndex
        || (*(_DWORD *)v11[3].Data4 = strtoul(SectionLineIndex, 0LL, 10),
            (v14 = CmpGetSectionLineIndex(a1, "CallbackDef", v3, 1u)) == 0LL) )
      {
LABEL_14:
        v12 = v11;
LABEL_15:
        ExFreePoolWithTag(v12, 'tiME');
LABEL_7:
        ++v3;
        goto LABEL_3;
      }
      *(_DWORD *)&v11[3].Data4[4] = strtoul(v14, 0LL, 10);
      for ( i = 2; i < v7; ++i )
      {
        v16 = CmpGetSectionLineIndex(a1, "CallbackDef", v3, i);
        GuidFromName = EmpInfParseGetGuidFromName(a1, "EntryTypeGuidDef", v16, &v20);
        if ( GuidFromName < 0 || (v17 = EmpSearchEntryDatabase(&v20)) == 0LL )
        {
          ++v3;
          ExFreePoolWithTag(v11, 'tiME');
          goto LABEL_3;
        }
        v18 = i - 2;
        *(_QWORD *)&v11[4].Data4[8 * v18] = v17;
      }
      *(_QWORD *)&v11[3].Data1 = 0LL;
      *(_QWORD *)&v11[1].Data1 = 0LL;
      ++v3;
      ++EmpNumberOfCallbacks;
      *(_DWORD *)v11[1].Data4 = 0;
      *(_QWORD *)&v11[2].Data1 = 0LL;
      *(_QWORD *)v11[2].Data4 = EmpCallbackListHead;
      EmpCallbackListHead = (__int64)v11[2].Data4;
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)GuidFromName;
}
