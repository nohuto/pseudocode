/*
 * XREFs of RtlImageNtHeaderEx
 * Callers:
 *     ?PspLocateNtdllAddressesForScpCfg@@YAJKEKPEAU_RTL_SCP_CFG_NTDLL_EXPORTS@@PEAU_RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC@@@Z
 *     EtwpLocateDbgIdForRegEntry
 *     IoGetDumpHiberRanges
 *     IopAddCodeRegion
 *     IopInitializeBuiltinDriver
 *     IopLoadCrashdumpDriver
 *     KiDumpParameterImages
 *     KiShadowKernelSectionByAddress
 *     KiUnshadowKernelSectionByAddress
 *     LdrCaptureDynamicRelocationTableHeader
 *     LdrInitSecurityCookie
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpMapResourceFile
 *     LdrpResGetMappingSize
 *     LdrpResGetResourceDirectory
 *     MiApplyDynamicFixupsToKernelAndHal
 *     MiApplyRetpolineToBootDriver
 *     MiCaptureBootDriverRetpolineInfo
 *     MiCheckLargePageOk
 *     MiFreeKernelPadSections
 *     MiHandleBootImage
 *     MiInitializeKernelCfgImages
 *     MiLocateKernelSections
 *     MiLockPagableSections
 *     MiOpenHotPatchFile
 *     MiPrepareScpFixupsForNtAndHal
 *     MiProtectKernelCfgData
 *     MiVerifyLargeSectionLayout
 *     PrExtExtractDataRecordTable
 *     RtlApplyFunctionOverrideFixupsToImage
 *     RtlFindHotPatchInformation
 *     RtlpCaptureDynamicRelocationTableRva
 *     VfDriverEnableVerifierForAll
 * Callees:
 *     <none>
 */

NTSTATUS RtlImageNtHeaderEx(ULONG Flags, PVOID BaseOfImage, ULONG64 Size, PIMAGE_NT_HEADERS *OutHeaders)
{
  char v4; // al
  ULONG64 v5; // rcx
  _IMAGE_NT_HEADERS64 *v6; // rcx
  NTSTATUS result; // eax

  if ( OutHeaders )
  {
    *OutHeaders = 0LL;
    if ( (Flags & 0xFFFFFFFE) == 0 && (char *)BaseOfImage - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( (Flags & 1) != 0 )
      {
        v4 = 0;
      }
      else
      {
        v4 = 1;
        if ( Size < 0x40 )
        {
          return STATUS_INVALID_IMAGE_FORMAT;
        }
      }
      if ( *(_WORD *)BaseOfImage == 23117 )
      {
        v5 = *((unsigned int *)BaseOfImage + 15);
        if ( !v4 || v5 < Size && (unsigned int)v5 < 0xFFFFFFE7 && v5 + 24 < Size )
        {
          v6 = (_IMAGE_NT_HEADERS64 *)((char *)BaseOfImage + v5);
          if ( v6 >= BaseOfImage
            && ((unsigned __int64)BaseOfImage >= 0x7FFFFFFF0000LL
             || (unsigned __int64)&v6[1] <= 0x7FFFFFFF0000LL && &v6[1] > v6)
            && v6->Signature == 17744 )
          {
            result = 0;
            *OutHeaders = v6;
            return result;
          }
        }
      }
      return STATUS_INVALID_IMAGE_FORMAT;
    }
  }
  return STATUS_INVALID_PARAMETER;
}
