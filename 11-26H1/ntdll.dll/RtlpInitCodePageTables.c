/*
 * XREFs of RtlpInitCodePageTables
 * Callers:
 *     LdrpInitializeNlsInfo
 * Callees:
 *     RtlInitCodePageTable
 *     ZwGetNlsSectionPtr
 */

__int64 __fastcall RtlpInitCodePageTables(unsigned __int16 a1, unsigned __int16 a2)
{
  ULONG v3; // ebx
  USHORT *v4; // rcx
  unsigned __int16 *v5; // rdx
  unsigned __int16 *DBCSOffsets; // rax
  BOOLEAN v7; // al

  v3 = a2;
  if ( a1 == 0xFDE9 || a2 == 0xFDE9 )
  {
    goto LABEL_15;
  }
  if ( ZwGetNlsSectionPtr(0xBu, a1, 0LL, &SectionPointer, 0LL) < 0 )
  {
    goto LABEL_6;
  }
  if ( (_WORD)v3 == a1 )
  {
    v4 = (USHORT *)SectionPointer;
    *(&SectionPointer + 1) = SectionPointer;
    goto LABEL_7;
  }
  if ( ZwGetNlsSectionPtr(0xBu, v3, 0LL, &SectionPointer + 1, 0LL) >= 0 )
  {
LABEL_15:
    v4 = (USHORT *)SectionPointer;
  }
  else
  {
LABEL_6:
    *(_OWORD *)&SectionPointer = 0LL;
    v4 = 0LL;
  }
LABEL_7:
  RtlInitCodePageTable(v4, &GlobalRtlNlsState);
  RtlInitCodePageTable((PUSHORT)*(&SectionPointer + 1), &CodePageTable);
  if ( GlobalRtlNlsState.CodePage == 0xFDE9 || CodePageTable.CodePage == 0xFDE9 )
  {
    NlsAnsiCodePage = -535;
    v7 = 0;
    NlsMbCodePageTag = 0;
  }
  else
  {
    v5 = (unsigned __int16 *)&NlsEmptyLeadByteInfoTable;
    NlsAnsiCodePage = GlobalRtlNlsState.CodePage;
    DBCSOffsets = (unsigned __int16 *)&NlsEmptyLeadByteInfoTable;
    if ( GlobalRtlNlsState.DBCSCodePage )
    {
      DBCSOffsets = GlobalRtlNlsState.DBCSOffsets;
    }
    NlsMbCodePageTag = GlobalRtlNlsState.DBCSCodePage != 0;
    qword_1801C3020 = (__int64)DBCSOffsets;
    if ( CodePageTable.DBCSCodePage )
    {
      v5 = CodePageTable.DBCSOffsets;
    }
    v7 = CodePageTable.DBCSCodePage != 0;
    qword_1801C3028 = (__int64)v5;
  }
  NlsMbOemCodePageTag = v7;
  return 0LL;
}
