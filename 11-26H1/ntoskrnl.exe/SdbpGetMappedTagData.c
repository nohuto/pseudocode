/*
 * XREFs of SdbpGetMappedTagData
 * Callers:
 *     KsepDbReadKData
 *     SdbGetBinaryTagData
 *     SdbGetStringTagPtr
 *     SdbMergeIsEntryUpdated
 *     SdbpGetFirstIndexedRecord
 *     SdbpGetIndex
 *     SdbpGetMappedStringFromTable
 *     SdbpGetNextIndexedRecord
 *     SdbpMergeAreTagValuesEqual
 *     SdbQueryDataExTagID
 * Callees:
 *     AslLogCallPrintf
 *     SdbpGetTagHeadSize
 */

__int64 __fastcall SdbpGetMappedTagData(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rbx

  v3 = (unsigned int)SdbpGetTagHeadSize(a1, a2) + a2;
  if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 20) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetMappedData",
      900LL,
      (__int64)"Trying to read mapped data past the end of the database offset 0x%x size 0x%x",
      v3,
      *(_DWORD *)(a1 + 20));
    v4 = 0LL;
    goto LABEL_5;
  }
  v4 = v3 + *(_QWORD *)(a1 + 8);
  if ( !v4 )
  {
LABEL_5:
    AslLogCallPrintf(1LL, (__int64)"SdbpGetMappedTagData", 550LL, (__int64)"Error getting ptr to tag data");
  }
  return v4;
}
