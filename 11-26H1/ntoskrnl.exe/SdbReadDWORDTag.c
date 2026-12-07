/*
 * XREFs of SdbReadDWORDTag
 * Callers:
 *     InitOnceScanIndexes
 *     KsepDbGetDriverShimsInternal
 *     KsepDbGetShimInfo
 *     KsepDbReadKData
 *     SdbGetDatabaseEdition
 *     SdbMergeIsEntryUpdated
 *     SdbpCheckAllAttributes
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckContainment
 *     SdbpCheckOSKind
 *     SdbpCheckRuntimePlatform
 *     SdbpGetDatabaseRuntimePlatform
 *     SdbpGetDeviceDWORD
 *     SdbpGetExeEntryFlags
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetRegistryMatchingAttributes
 *     SdbQueryDataExTagID
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbpReadTagData
 */

__int64 __fastcall SdbReadDWORDTag(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ecx
  unsigned __int16 TagFromTagID; // ax
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x4000 )
  {
    v6 = SdbpReadTagData(a1, a2, &v10, 4u);
    v7 = v10;
    if ( !v6 )
    {
      return a3;
    }
    return v7;
  }
  else
  {
    TagFromTagID = SdbGetTagFromTagID(a1, a2);
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbReadDWORDTag",
      179LL,
      (__int64)"TagID 0x%X, Tag 0x%X not of the expected type",
      a2,
      TagFromTagID);
    return a3;
  }
}
