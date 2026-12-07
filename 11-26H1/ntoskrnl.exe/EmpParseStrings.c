/*
 * XREFs of EmpParseStrings
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     CmpGetSectionLineIndex
 *     EmpInfParseGetSectionLineCount
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchCopyA
 */

__int64 __fastcall EmpParseStrings(__int64 ***a1)
{
  unsigned int SectionLineCount; // eax
  unsigned int v3; // ebp
  NTSTATUS v4; // ebx
  _QWORD *v5; // rbx
  _QWORD *v7; // r9
  unsigned int v8; // r8d
  __int64 i; // rcx
  unsigned int v10; // edi
  const char *SectionLineIndex; // rax
  const char *v12; // r14
  __int64 v13; // rdx
  char *Pool2; // rax
  __int64 v15; // rdx
  __int64 v16; // r10
  __int64 v17; // r11

  SectionLineCount = EmpInfParseGetSectionLineCount(a1, "Strings");
  v3 = SectionLineCount;
  if ( !SectionLineCount )
  {
    return 0;
  }
  v5 = EmpStringTable;
  if ( EmpStringTable )
  {
    EmpStringTable = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (SectionLineCount + EmpNumberOfStrings), 'tiME');
    v7 = EmpStringTable;
    if ( !EmpStringTable )
    {
      return (unsigned int)-1073741670;
    }
    v8 = EmpNumberOfStrings;
    for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
    {
      v7[i] = v5[i];
    }
    ExFreePoolWithTag(v5, 'tiME');
  }
  else
  {
    EmpStringTable = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * SectionLineCount, 'tiME');
    if ( !EmpStringTable )
    {
      return (unsigned int)-1073741670;
    }
  }
  v4 = 0;
  v10 = 0;
  while ( v10 < v3 )
  {
    SectionLineIndex = CmpGetSectionLineIndex(a1, "Strings", v10, 0);
    v12 = SectionLineIndex;
    if ( SectionLineIndex )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( SectionLineIndex[v13] );
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v13 + 1, 'tiME');
      *((_QWORD *)EmpStringTable + (unsigned int)EmpNumberOfStrings) = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( v12[v15] );
      v4 = RtlStringCchCopyA(Pool2, v15 + 1, v12);
      if ( v4 < 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(v17 + 8 * v16), 'tiME');
        v4 = 0;
      }
      else
      {
        ++EmpNumberOfStrings;
      }
      ++v10;
    }
  }
  return (unsigned int)v4;
}
