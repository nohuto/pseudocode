/*
 * XREFs of RtlImageDirectoryEntryToData
 * Callers:
 *     EtwpFindDebugId
 *     KiIsPgiKernel
 *     KsepPatchDriverImportsTable
 *     KsepResolveShimHooks
 *     LdrEnumResources
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     LdrpAccessResourceData
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpSearchResourceSection_U
 *     MiApplyDriverHotPatch
 *     MiApplyDynamicRelocations
 *     MiBuildImportsForBootDrivers
 *     MiCacheImageSymbols
 *     MiCaptureImageHeaderFieldsForPeb
 *     MiCaptureRetpolineRelocationTables
 *     MiCaptureSecureImageIat
 *     MiCompactServiceTable
 *     MiFindExport
 *     MiLockPatchIatForDV
 *     MiMarkKernelCfgAddressTakenImports
 *     MiMarkKernelImageCfgBits
 *     MiProcessKernelCfgImageLoadConfig
 *     MiProcessKernelUmaImageLoadConfig
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiReplaceImportEntriesForVerifier
 *     MiReplaceImportEntry
 *     MiReplacePatchImportEntry
 *     MiResolveImageReferences
 *     MiSetImportTableProtection
 *     MiSnapUnresolvedImport
 *     MiUnloadApproved
 *     MmCallDllInitialize
 *     MmGetSystemRoutineAddress
 *     MmProtectDriverSection
 *     NtSetSystemInformation
 *     RtlCaptureImageExceptionValues
 *     RtlFindExportedRoutineByName
 *     RtlFindHotPatchInformation
 *     RtlInsertInvertedFunctionTable
 *     RtlpGetKernelScpFunctionTable
 *     RtlpLookupUserFunctionTable
 *     sub_140C95040
 *     VfThunkApplyDriverAddedThunks
 *     VfThunkApplyThunksCurrentSession
 *     VfUtilGetDriverImportBaseAddress
 *     ViThunkApplyPristineCurrentSession
 *     ViThunkFindAllThunkedImports
 *     ViThunkFindExportAddress
 *     ViThunkSnapSharedExportByName
 *     ViXdvDriverLoadImage
 * Callees:
 *     RtlAddressInSectionTable
 */

PVOID RtlImageDirectoryEntryToData(PVOID BaseOfImage, BOOLEAN MappedAsImage, USHORT DirectoryEntry, PULONG Size)
{
  char *v4; // r10
  __int64 v5; // r11
  char *v7; // rax
  BOOLEAN v8; // r8
  unsigned __int64 v9; // r9
  int v10; // ecx
  __int16 v11; // cx
  __int64 v12; // rdx
  PVOID result; // rax
  __int64 v14; // rdx
  __int64 v15; // r11
  int v16; // eax

  v4 = 0LL;
  v5 = DirectoryEntry;
  v7 = (char *)BaseOfImage;
  if ( ((unsigned __int8)BaseOfImage & 3) != 0 )
  {
    v7 = (char *)((unsigned __int64)BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
    v8 = 0;
    if ( ((unsigned __int8)BaseOfImage & 1) == 0 )
    {
      v8 = MappedAsImage;
    }
  }
  else
  {
    v8 = MappedAsImage;
  }
  if ( (unsigned __int64)(v7 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    goto LABEL_21;
  }
  if ( *(_WORD *)v7 != 23117
    || (v9 = (unsigned __int64)&v7[*((unsigned int *)v7 + 15)], v9 < (unsigned __int64)v7)
    || (unsigned __int64)v7 < 0x7FFFFFFF0000LL && (v9 + 264 > 0x7FFFFFFF0000LL || v9 + 264 <= v9)
    || *(_DWORD *)v9 != 17744 )
  {
    v10 = -1073741701;
    goto LABEL_17;
  }
  v10 = 0;
  if ( !v9 )
  {
    goto LABEL_17;
  }
  v11 = *(_WORD *)(v9 + 24);
  if ( v11 == 267 )
  {
    if ( (unsigned int)v5 < *(_DWORD *)(v9 + 116) )
    {
      v14 = v5;
      v15 = *(unsigned int *)(v9 + 8 * v5 + 120);
      if ( !(_DWORD)v15 )
      {
        goto LABEL_25;
      }
      if ( (unsigned __int64)v7 >= 0x7FFFFFFF0000LL || (unsigned __int64)&v7[v15] <= 0x7FFFFFFF0000LL && &v7[v15] > v7 )
      {
        *Size = *(_DWORD *)(v9 + 8 * v14 + 124);
        if ( v8 || (unsigned int)v15 < *(_DWORD *)(v9 + 84) )
        {
          v4 = &v7[v15];
          v10 = 0;
          goto LABEL_17;
        }
        v4 = (char *)RtlAddressInSectionTable((PIMAGE_NT_HEADERS)v9, v7, v15);
        if ( v4 )
        {
          v10 = 0;
          goto LABEL_17;
        }
      }
    }
LABEL_21:
    v10 = -1073741811;
    goto LABEL_17;
  }
  if ( v11 != 523 || (unsigned int)v5 >= *(_DWORD *)(v9 + 132) )
  {
    goto LABEL_21;
  }
  v12 = *(unsigned int *)(v9 + 8 * v5 + 136);
  if ( !(_DWORD)v12 )
  {
LABEL_25:
    v10 = -1073741822;
    goto LABEL_17;
  }
  if ( (unsigned __int64)v7 < 0x7FFFFFFF0000LL && ((unsigned __int64)&v7[v12] > 0x7FFFFFFF0000LL || &v7[v12] <= v7) )
  {
    goto LABEL_21;
  }
  *Size = *(_DWORD *)(v9 + 8 * v5 + 140);
  if ( v8 || (unsigned int)v12 < *(_DWORD *)(v9 + 84) )
  {
    v4 = &v7[v12];
    v10 = 0;
  }
  else
  {
    v4 = (char *)RtlAddressInSectionTable((PIMAGE_NT_HEADERS)v9, v7, v12);
    v16 = 0;
    if ( !v4 )
    {
      v16 = -1073741811;
    }
    v10 = v16;
  }
LABEL_17:
  result = 0LL;
  if ( v10 >= 0 )
  {
    return v4;
  }
  return result;
}
