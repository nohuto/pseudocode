/*
 * XREFs of AslAlloc
 * Callers:
 *     AslEnvExpandStrings
 *     AslEnvExpandStrings2
 *     AslEnvVarQuery
 *     AslFileMappingCreate
 *     AslFileMappingCreateFromImageView
 *     AslGuidToString_UStr
 *     AslpAllocMatchNode
 *     AslPathToNetworkPathNt
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     AslpComputeCrc32Uma
 *     AslpFileGetChecksum
 *     AslpFileGetVersionBlock
 *     AslpFileGetVersionBlockImageOnly
 *     AslpFileHasActiveMarkWrapper
 *     AslpFileLargeMapCreate
 *     AslpPathWildcardAllocMatchNode
 *     AslpProcessMatchRegNode
 *     AslRegistryBuildMachinePath
 *     AslRegistryBuildUserPath
 *     AslRegistryGetString
 *     AslRegWildcardFindFirst
 *     AslStringAnsiToUnicode
 *     AslStringDuplicate
 *     AslStringUpcaseToMultiByteN
 *     SdbInitDatabaseInMemory
 *     SdbOpenDatabaseEx
 *     SdbpCheckAllAttributes
 *     SdbpCheckMatchingRegistryValue
 *     SdbpCheckMatchingTextEntry
 *     SdbpCreateSearchDBContext
 *     SdbpCreateSearchPathPartsFromPath
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetProcessHistory
 *     SdbpInitializeSearchDBContext
 *     SdbpOpenCompressedDatabase
 *     SdbpOpenDatabaseInMemory
 *     SdbpResolveMatchingFile
 *     SdbpSafeAllocAndConcatW
 *     SdbpUmaInit_PCVOID
 *     SdbpUmaInit_PCWSTR
 *     SdbQueryDataExTagID
 *     SdbResolveDatabaseEx
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall AslAlloc(__int64 a1, SIZE_T a2)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, a2, 'tpPA');
}
