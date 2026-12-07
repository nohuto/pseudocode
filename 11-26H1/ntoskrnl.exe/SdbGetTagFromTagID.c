/*
 * XREFs of SdbGetTagFromTagID
 * Callers:
 *     InitOnceScanIndexes
 *     SdbFindFirstTag
 *     SdbFindNextTag
 *     SdbGetBinaryTagData
 *     SdbGetFirstChild
 *     SdbGetNextChild
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbMergeIsEntryUpdated
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpFindFirstNamedTagHelper
 *     SdbpFindMatcher
 *     SdbpFindNextNamedTagHelper
 *     SdbpGetFirstIndexedRecord
 *     SdbpGetIndex
 *     SdbpGetNextIndexedRecord
 *     SdbpGetStringTableItemFromStringRef
 *     SdbpIsEntryIdAvailableInOtherDb
 *     SdbpMergeAreTagValuesEqual
 *     SdbpReadStringRef
 *     SdbReadBinaryTag
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     SdbReadWORDTag
 * Callees:
 *     AslLogCallPrintf
 *     SdbpReadMappedData
 */

__int64 __fastcall SdbGetTagFromTagID(__int64 a1, unsigned int a2)
{
  unsigned __int16 v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( (unsigned int)SdbpReadMappedData(a1, a2, &v3, 2u) )
  {
    return v3;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbGetTagFromTagID", 3017LL, (__int64)"Error reading data");
  return 0LL;
}
