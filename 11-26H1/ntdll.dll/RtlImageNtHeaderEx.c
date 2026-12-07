/*
 * XREFs of RtlImageNtHeaderEx
 * Callers:
 *     AVrfInitializeVerifier
 *     AvrfMiniLoadDll
 *     AVrfpLoadAndInitializeProvider
 *     CsrClientConnectToServer
 *     EtwpProviderArrivalCallback
 *     LdrGetDllHandleByMapping
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     LdrInitSecurityCookie
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpCodeAuthzInitialize
 *     LdrpCorFixupImage
 *     LdrpFindLoadedDllByMappingFile
 *     LdrpFindLoadedDllByMappingLockHeld
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpGetImageSize
 *     LdrpGetImportDescriptorForSnap
 *     LdrpGetMappingFromCacheEntry
 *     LdrpGetProcedureAddress
 *     LdrpHandleTlsData
 *     LdrpInitializeCfgScpHelpers
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializeProcess
 *     LdrpInitializeTls
 *     LdrpIsExecutableRelocatedImage
 *     LdrpLoadCustomNtdllWithSectionHandle
 *     LdrpLocateMrdata
 *     LdrpMapDllWithSectionHandle
 *     LdrpMapResourceFile
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpProcessMappedModule
 *     LdrpResGetMappingSize
 *     LdrpResGetResourceDirectory
 *     LdrpResolveForwarder
 *     LdrpSearchResourceSection_U
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpSetProtection
 *     LdrpUnsuppressAddressTakenIat
 *     LdrpValidateEntrySection
 *     LdrRelocateImageWithBias
 *     LdrVerifyImageMatchesChecksumEx
 *     LdrVerifyMappedImageMatchesChecksum
 *     RtlCaptureImageExceptionValues
 *     RtlComputeImportTableHash
 *     RtlCreateUserStack
 *     RtlGetImageEnclaveConfig
 *     RtlGetImageFileMachines
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardCheckLongJumpTarget
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpImageDirectoryEntryToDataEx
 *     SbpDetermineDllContext
 *     TpAllocPoolInternal
 *     WerEscalationReadImageVersionInfoForModuleBase
 *     WerEscalationReadImageVersionInfoForModuleBaseSafe
 * Callees:
 *     RtlImageNtHeaderEx_ExceptionFilter
 */

NTSTATUS RtlImageNtHeaderEx(ULONG Flags, PVOID BaseOfImage, ULONG64 Size, PIMAGE_NT_HEADERS *OutHeaders)
{
  NTSTATUS result; // eax
  _IMAGE_NT_HEADERS64 *v7; // rdx
  char v8; // cl
  ULONG64 v9; // r8

  result = 0;
  if ( !OutHeaders )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *OutHeaders = 0LL;
  if ( (Flags & 0xFFFFFFFC) != 0 || (char *)BaseOfImage - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = 0LL;
  if ( (Flags & 1) != 0 )
  {
    v8 = 0;
  }
  else
  {
    v8 = 1;
    if ( Size < 0x40 )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
  }
  if ( *(_WORD *)BaseOfImage != 23117
    || (v9 = *((unsigned int *)BaseOfImage + 15), v8)
    && (v9 >= Size || (unsigned int)v9 >= 0xFFFFFFE7 || v9 + 24 >= Size)
    || (unsigned int)v9 >= 0x10000000
    || (v7 = (_IMAGE_NT_HEADERS64 *)((char *)BaseOfImage + v9), (char *)BaseOfImage + v9 < BaseOfImage)
    || v7->Signature != 17744 )
  {
    result = STATUS_INVALID_IMAGE_FORMAT;
  }
  if ( result >= 0 )
  {
    *OutHeaders = v7;
  }
  return result;
}
