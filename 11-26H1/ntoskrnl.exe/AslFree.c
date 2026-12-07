/*
 * XREFs of AslFree
 * Callers:
 *     AslEnvExpandStrings
 *     AslEnvExpandStrings2
 *     AslEnvVarQuery
 *     AslFileFreeAttributes
 *     AslFileMappingDelete
 *     AslGuidToString_UStr
 *     AslHashFree
 *     AslPathToNetworkPathNt
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     AslpComputeCrc32Uma
 *     AslpFileGetChecksum
 *     AslpFileGetVersionBlock
 *     AslpFileGetVersionBlockImageOnly
 *     AslpFileHasActiveMarkWrapper
 *     AslpFileLargeEnsureLargeFileMapping
 *     AslpFileLargeMapDelete
 *     AslpFileVerQueryBlock
 *     AslpPathWildcardFreeFindContext
 *     AslpPathWildcardFreeMatchNode
 *     AslpProcessMatchRegNode
 *     AslRegistryGetKey
 *     AslRegistryGetString
 *     AslRegWildcardFindClose
 *     AslStringAnsiToUnicode
 *     AslStringDuplicate
 *     AslStringUpcaseToMultiByteN
 *     AslUnicodeStringFree
 *     SdbCloseDatabaseRead
 *     SdbGetMergeRedirectPath
 *     SdbInitDatabaseInMemory
 *     SdbOpenDatabaseEx
 *     SdbpCheckAllAttributes
 *     SdbpCheckContainment
 *     SdbpCheckMatchingDevice
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingRegistryValue
 *     SdbpCheckMatchingText
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 *     SdbpCreateSearchDBContext
 *     SdbpFreeAppAttributes
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpMatchList
 *     SdbpOpenCompressedDatabase
 *     SdbpOpenDatabaseInMemory
 *     SdbpReleaseSearchDBContext
 *     SdbpRemoveSDBLookupEntry
 *     SdbpResolveMatchingFile
 *     SdbpSafeAllocAndConcatW
 *     SdbpUmaInit_PCVOID
 *     SdbpUmaInit_PCWSTR
 *     SdbQueryDataExTagID
 *     SdbReleaseDatabase
 *     SdbResolveDatabaseEx
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall AslFree(__int64 a1, void *a2)
{
  if ( a2 )
  {
    ExFreePoolWithTag(a2, 'tpPA');
  }
}
