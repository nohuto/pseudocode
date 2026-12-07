/*
 * XREFs of MiSectionControlArea
 * Callers:
 *     AlpcpCreateView
 *     KsepSdbMapToMemory
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiApplyHotPatchToLoadedDriver
 *     MiApplyImageHotPatchRequest
 *     MiCallImageNotify
 *     MiCaptureImageHeaderFieldsForPeb
 *     MiCfgMarkValidEntries
 *     MiChargeSystemImageCommitment
 *     MiCompactServiceTable
 *     MiComputeProcessUserVa
 *     MiConstructLoaderEntry
 *     MiCreateSectionCommon
 *     MiCreateSystemSection
 *     MiCreateUserPhysicalView
 *     MiDriverLoadSucceeded
 *     MiFreeBootDriverPages
 *     MiFreeInitializationCode
 *     MiFreeRetpolineImportInfo
 *     MiGetSystemAddressForImage
 *     MiInitializeCfg
 *     MiInitializeWowPeb
 *     MiInsertInSystemSpace
 *     MiIsImageFullyRetpolined
 *     MiLoadHotPatch
 *     MiLogSectionObjectEvent
 *     MiMapExParametersInitialize
 *     MiMapImageForEnclaveUse
 *     MiMapImageInSystemSpace
 *     MiMapParametersInitialize
 *     MiMapSystemImage
 *     MiMapViewInSystemSpace
 *     MiMapViewOfSection
 *     MiObtainSectionForDriver
 *     MiOpenHotPatchFile
 *     MiProcessKernelCfgImageLoadConfig
 *     MiProcessKernelUmaImageLoadConfig
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiReferenceAweHandle
 *     MiResolveImageImports
 *     MiReturnSystemImageCommitment
 *     MiSectionClose
 *     MiSectionDelete
 *     MiSectionOpen
 *     MiSetSystemCodeProtection
 *     MiUnloadSystemImage
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MiWriteProtectSystemImages
 *     MmCreateSpecialImageSection
 *     MmExtendSection
 *     MmGetFileNameForSection
 *     MmGetFileObjectForSection
 *     MmGetSectionInformation
 *     MmGetSectionStrongImageReference
 *     MmLoadSystemImageEx
 *     MmMapViewOfSection
 *     MmSectionToSectionObjectPointers
 *     MmUnmapViewInSystemCache
 *     NtFreeUserPhysicalPages
 *     NtGetNlsSectionPtr
 *     NtMapViewOfSection
 *     PspAllocateProcess
 *     PspGetProcessProtectionRequirementsFromImage
 *     PspLocateInPEManifest
 *     PspLocateSystemDll
 *     PsQuerySectionSignatureInformation
 *     VfDriverLoadImage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiSectionControlArea(__int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  result = v1 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (v1 & 1) != 0 )
  {
    return *(_QWORD *)(*(_QWORD *)(result + 40) + 16LL);
  }
  if ( (v1 & 2) != 0 )
  {
    return **(_QWORD **)(result + 40);
  }
  return result;
}
