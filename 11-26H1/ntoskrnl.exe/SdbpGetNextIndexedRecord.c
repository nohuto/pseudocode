/*
 * XREFs of SdbpGetNextIndexedRecord
 * Callers:
 *     SdbFindNextStringIndexedTag
 *     SdbGetDatabaseMatchEx
 *     SdbMergeIsEntryUpdated
 *     SdbpFindMatchingName
 * Callees:
 *     AslLogCallPrintf
 *     MmIsUserAddress
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbpGetMappedTagData
 *     SdbpGetNextTagId
 */

__int64 __fastcall SdbpGetNextIndexedRecord(__int64 a1, unsigned int a2, _DWORD *a3)
{
  BOOLEAN IsUserAddress; // r14
  const char *v7; // r9
  __int64 v8; // r8
  __int64 MappedTagData; // rdi
  unsigned int v11; // esi
  unsigned int NextTagId; // edi
  __int16 TagFromTagID; // si
  __int16 v14; // ax
  unsigned int TagDataSize; // eax
  __int64 v16; // r8
  __int64 ULong64FromUser; // rsi
  __int64 v18; // rax
  __int64 v19; // rdi

  IsUserAddress = MmIsUserAddress(*(const void **)(a1 + 8));
  if ( (unsigned __int16)SdbGetTagFromTagID(a1, a2) != 0x9801 )
  {
    v7 = "The tag 0x%lx is not an index tag";
    v8 = 824LL;
LABEL_3:
    AslLogCallPrintf(1LL, (__int64)"SdbpGetNextIndexedRecord", v8, (__int64)v7, a2);
    return 0LL;
  }
  MappedTagData = SdbpGetMappedTagData(a1, a2);
  if ( !MappedTagData )
  {
    v7 = "Failed to get pointer to the index data tagid x%lx";
    v8 = 831LL;
    goto LABEL_3;
  }
  if ( (a3[5] & 1) != 0 )
  {
    v11 = a3[1];
    if ( !v11 )
    {
      v11 = *(_DWORD *)(MappedTagData + 12LL * (unsigned int)a3[4] + 8);
    }
    NextTagId = SdbpGetNextTagId(a1, v11);
    TagFromTagID = SdbGetTagFromTagID(a1, v11);
    v14 = SdbGetTagFromTagID(a1, NextTagId);
    if ( !v14 || (v14 & 0xF000) != 0x7000 || v14 != TagFromTagID || NextTagId == a3[2] )
    {
      return 0LL;
    }
    a3[1] = NextTagId;
  }
  else
  {
    TagDataSize = SdbGetTagDataSize(a1, a2);
    if ( TagDataSize == 0x20000000 )
    {
      return 0LL;
    }
    v16 = (unsigned int)a3[4];
    if ( (_DWORD)v16 == TagDataSize / 0xC - 1 )
    {
      return 0LL;
    }
    if ( IsUserAddress )
    {
      ULong64FromUser = RtlReadULong64FromUser(MappedTagData + 12 * v16);
      v18 = RtlReadULong64FromUser(MappedTagData + 12 * ((unsigned int)a3[4] + 1LL));
    }
    else
    {
      ULong64FromUser = *(_QWORD *)(MappedTagData + 12 * v16);
      v18 = *(_QWORD *)(MappedTagData + 12LL * (unsigned int)(v16 + 1));
    }
    if ( ULong64FromUser != v18 )
    {
      return 0LL;
    }
    v19 = MappedTagData + 12LL * (unsigned int)++a3[4];
    if ( IsUserAddress )
    {
      return (unsigned int)RtlReadULongFromUser((unsigned int *)(v19 + 8));
    }
    else
    {
      return *(unsigned int *)(v19 + 8);
    }
  }
  return NextTagId;
}
