/*
 * XREFs of SdbGetStringTagPtr
 * Callers:
 *     KsepDbGetSdbString
 *     KsepDbReadKData
 *     KsepDbReadKFlag
 *     SdbMergeIsEntryUpdated
 *     SdbpCheckAllAttributes
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckContainment
 *     SdbpCheckMatchingDevice
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingWildcardFiles
 *     SdbpCheckSdbCapability
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindFirstNamedTagHelper
 *     SdbpFindMatchingName
 *     SdbpFindNextIndexedWildCardTag
 *     SdbpFindNextNamedTagHelper
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetRegistryMatchingAttributes
 *     SdbpMatchDeviceString
 *     SdbpMatchList
 *     SdbpMergeAreTagValuesEqual
 *     SdbpSearchDB
 *     SdbQueryDataExTagID
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbpGetMappedStringFromTable
 *     SdbpGetMappedTagData
 *     SdbpReadStringRef
 */

__int64 __fastcall SdbGetStringTagPtr(_RTL_RUN_ONCE *a1, unsigned int a2)
{
  __int16 v4; // cx
  __int64 result; // rax
  int StringRef; // eax

  if ( !a1 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetStringTagPtr", 722LL, (__int64)"Invalid pdb");
    return 0LL;
  }
  v4 = SdbGetTagFromTagID((__int64)a1, a2) & 0xF000;
  if ( v4 == (__int16)0x8000 )
  {
    return SdbpGetMappedTagData((__int64)a1, a2);
  }
  result = 0LL;
  if ( v4 == 24576 )
  {
    StringRef = SdbpReadStringRef((__int64)a1, a2);
    if ( StringRef )
    {
      return SdbpGetMappedStringFromTable(a1, StringRef);
    }
    AslLogCallPrintf(1LL, (__int64)"SdbGetStringTagPtr", 742LL, (__int64)"Error getting StringRef");
    return 0LL;
  }
  return result;
}
