/*
 * XREFs of RtlImageDirectoryEntryToData
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrEnumResources
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     LdrpAccessResourceData
 *     LdrpCfgProcessLoadConfig
 *     LdrpCompleteMapModule
 *     LdrpCorFixupImage
 *     LdrpCorValidateImage
 *     LdrpEnclaveAddDelayloadModules
 *     LdrpEnclaveAddForwarderModules
 *     LdrpFindDelayloadedMethod
 *     LdrpGetDelayloadDescriptor
 *     LdrpGetImportDescriptorForSnap
 *     LdrpInitializeProcess
 *     LdrpInitializeTls
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpProcessMachineMismatch
 *     LdrpRelocateImage
 *     LdrpSnapKernelBaseExtensions
 *     LdrpSnapModule
 *     LdrRelocateImageWithBias
 *     LdrVerifyImageMatchesChecksumEx
 *     RtlFindExportedRoutineByName
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardCheckLongJumpTarget
 *     RtlpUnsuppressForwardReferencingCallTarget
 * Callees:
 *     RtlAddressInSectionTable
 *     RtlImageNtHeaderEx
 */

PVOID RtlImageDirectoryEntryToData(PVOID BaseOfImage, BOOLEAN MappedAsImage, USHORT DirectoryEntry, PULONG Size)
{
  char *v4; // rbx
  __int64 v5; // rbp
  char *v7; // rdi
  BOOLEAN v8; // si
  NTSTATUS v9; // eax
  PIMAGE_NT_HEADERS v10; // r9
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // rcx
  void *v13; // rcx
  __int64 v15; // r10
  unsigned int NumberOfSections; // r11d
  unsigned int *v17; // rdx
  unsigned int i; // r8d
  __int64 v19; // r9
  int v20; // ecx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = DirectoryEntry;
  OutHeaders = 0LL;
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
  v9 = RtlImageNtHeaderEx(1u, v7, 0LL, &OutHeaders);
  v10 = OutHeaders;
  if ( !OutHeaders )
  {
    goto LABEL_12;
  }
  Magic = OutHeaders->OptionalHeader.Magic;
  if ( Magic == 267 )
  {
    if ( (unsigned int)v5 < HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) )
    {
      v15 = *((unsigned int *)&OutHeaders->OptionalHeader.SizeOfHeapCommit + 2 * v5);
      if ( !(_DWORD)v15 )
      {
        goto LABEL_27;
      }
      *Size = *((_DWORD *)&OutHeaders->OptionalHeader.SizeOfHeapCommit + 2 * v5 + 1);
      if ( v8 || (unsigned int)v15 < v10->OptionalHeader.SizeOfHeaders )
      {
        v4 = &v7[v15];
        v9 = 0;
        goto LABEL_12;
      }
      NumberOfSections = v10->FileHeader.NumberOfSections;
      v17 = (unsigned int *)((char *)&v10->OptionalHeader.Magic + v10->FileHeader.SizeOfOptionalHeader);
      for ( i = 0; i < NumberOfSections; ++i )
      {
        v19 = v17[3];
        if ( (unsigned int)v15 >= (unsigned int)v19 && (unsigned int)v15 < (unsigned int)v19 + v17[4] )
        {
          v4 = &v7[v17[5] - v19 + v15];
          if ( v4 )
          {
            goto LABEL_11;
          }
          break;
        }
        v17 += 10;
      }
    }
LABEL_25:
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_12;
  }
  if ( Magic != 523 || (unsigned int)v5 >= OutHeaders->OptionalHeader.NumberOfRvaAndSizes )
  {
    goto LABEL_25;
  }
  VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[v5].VirtualAddress;
  if ( !(_DWORD)VirtualAddress )
  {
LABEL_27:
    v9 = STATUS_NOT_IMPLEMENTED;
    goto LABEL_12;
  }
  *Size = OutHeaders->OptionalHeader.DataDirectory[v5].Size;
  if ( v8 || (unsigned int)VirtualAddress < v10->OptionalHeader.SizeOfHeaders )
  {
    v4 = &v7[VirtualAddress];
LABEL_11:
    v9 = 0;
  }
  else
  {
    v4 = (char *)RtlAddressInSectionTable(v10, v7, VirtualAddress);
    v20 = 0;
    if ( !v4 )
    {
      v20 = -1073741811;
    }
    v9 = v20;
  }
LABEL_12:
  v13 = 0LL;
  if ( v9 >= 0 )
  {
    return v4;
  }
  return v13;
}
