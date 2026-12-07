/*
 * XREFs of EmpParseEntryTypes
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     __security_check_cookie
 *     CmpGetSectionLineIndex
 *     EmpInfParseGetSectionLineCount
 *     EmpSearchEntryDatabase
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAnsiStringToUnicodeString
 *     RtlGUIDFromString
 *     RtlInitAnsiString
 */

__int64 __fastcall EmpParseEntryTypes(__int64 ***a1)
{
  unsigned int SectionLineCount; // eax
  unsigned int v3; // r10d
  unsigned int v4; // esi
  unsigned int v5; // edi
  const char *SectionLineIndex; // rax
  GUID *Pool2; // rax
  GUID *v8; // rbx
  NTSTATUS v9; // eax
  GUID *v10; // rcx
  UNICODE_STRING GuidString; // [rsp+20h] [rbp-A8h] BYREF
  STRING DestinationString; // [rsp+30h] [rbp-98h] BYREF
  char v14; // [rsp+40h] [rbp-88h] BYREF

  *(_QWORD *)&GuidString.Length = 5111808LL;
  GuidString.Buffer = (wchar_t *)&v14;
  DestinationString = 0LL;
  SectionLineCount = EmpInfParseGetSectionLineCount(a1, "EntryTypeGuidDef");
  v3 = 0;
  v4 = SectionLineCount;
  if ( SectionLineCount )
  {
    v5 = 0;
    while ( 1 )
    {
      if ( v5 >= v4 )
      {
        return v3;
      }
      SectionLineIndex = CmpGetSectionLineIndex(a1, "EntryTypeGuidDef", v5, 0);
      if ( !SectionLineIndex )
      {
        return 0;
      }
      RtlInitAnsiString(&DestinationString, SectionLineIndex);
      if ( RtlAnsiStringToUnicodeString(&GuidString, &DestinationString, 0) < 0 )
      {
        break;
      }
      Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x50uLL, 'tiME');
      v8 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v9 = RtlGUIDFromString(&GuidString, Pool2);
      ++v5;
      v10 = v8;
      if ( v9 < 0 || EmpSearchEntryDatabase(v8) )
      {
        ExFreePoolWithTag(v10, 'tiME');
LABEL_7:
        v3 = 0;
      }
      else
      {
        ++EmpNumberOfEntryTypes;
        *(_QWORD *)&v8[3].Data1 = (char *)v8 + 40;
        *(_QWORD *)v8[2].Data4 = (char *)v8 + 40;
        *(_QWORD *)v8[4].Data4 = 0LL;
        *(_QWORD *)&v8[4].Data1 = (char *)v8 + 56;
        *(_QWORD *)v8[3].Data4 = (char *)v8 + 56;
        *(_QWORD *)&v8[2].Data1 = (char *)v8 + 40;
        v8[1].Data1 = 0;
        *(_QWORD *)v8[1].Data4 = EmpEntryListHead;
        EmpEntryListHead = (__int64)v8[1].Data4;
      }
    }
    ++v5;
    goto LABEL_7;
  }
  return v3;
}
