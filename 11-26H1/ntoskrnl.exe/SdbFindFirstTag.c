/*
 * XREFs of SdbFindFirstTag
 * Callers:
 *     __SdbpFindTagFromAncestors
 *     InitOnceGetStringTableOffset
 *     InitOnceScanIndexes
 *     KsepDbCacheReadDeviceInternal
 *     KsepDbGetDriverShimsInternal
 *     KsepDbGetShimInfo
 *     KsepDbReadKData
 *     KsepDbReadKFlag
 *     SdbFindParentTagFromAncestors
 *     SdbGetDatabaseEdition
 *     SdbGetDatabaseID
 *     SdbGetKShimTagRef
 *     SdbMergeIsEntryUpdated
 *     SdbpCheckAllAttributes
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckContainment
 *     SdbpCheckForMatch
 *     SdbpCheckMatchingDevice
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingWildcardFiles
 *     SdbpCheckSdbCapability
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindFirstNamedTagHelper
 *     SdbpFindFirstTagWithoutIndex
 *     SdbpFindFirstWildcardTagWithoutIndex
 *     SdbpFindMatchingName
 *     SdbpFindNextIndexedWildCardTag
 *     SdbpFindNextNamedTagHelper
 *     SdbpFindNextTagWithoutIndex
 *     SdbpFindNextWildcardTagWithoutIndex
 *     SdbpGetDatabaseRuntimePlatform
 *     SdbpGetDeviceDWORD
 *     SdbpGetExeEntryFlags
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetRegistryMatchingAttributes
 *     SdbpMatchAcpi
 *     SdbpMatchAll
 *     SdbpMatchBios
 *     SdbpMatchCpu
 *     SdbpMatchDeviceString
 *     SdbpMatchEquality
 *     SdbpMatchList
 *     SdbpMatchOem
 *     SdbpMatchOne
 *     SdbpMatchOsVersion
 *     SdbpSearchDB
 *     SdbpValidateAndApplyCompatFlags
 *     SdbQueryDataExTagID
 *     SdbReadEntryInformation
 * Callees:
 *     SdbGetFirstChild
 *     SdbGetNextChild
 *     SdbGetTagFromTagID
 */

__int64 __fastcall SdbFindFirstTag(__int64 a1, unsigned int a2, __int16 a3)
{
  unsigned int v3; // edi
  unsigned int i; // eax
  unsigned int v8; // ebx

  v3 = 0;
  for ( i = SdbGetFirstChild(a1, a2); ; i = SdbGetNextChild(a1, a2, v8) )
  {
    v8 = i;
    if ( !i )
    {
      break;
    }
    if ( (unsigned __int16)SdbGetTagFromTagID(a1, i) == a3 )
    {
      return v8;
    }
  }
  return v3;
}
