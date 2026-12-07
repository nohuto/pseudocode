/*
 * XREFs of RtlpCaptureDynamicRelocationTableRva
 * Callers:
 *     RtlApplyFunctionOverrideFixupsToImage
 *     RtlPerformRetpolineRelocationsOnImageEx
 *     RtlUpdateImportRelocationsInImage
 * Callees:
 *     LdrImageDirectoryEntryToLoadConfig
 *     RtlImageNtHeaderEx
 */

NTSTATUS __fastcall RtlpCaptureDynamicRelocationTableRva(char *BaseOfImage, ULONG64 Size, int *a3)
{
  ULONG64 v3; // rbp
  _DWORD *Config; // rax
  NTSTATUS result; // eax
  __int64 v8; // rbx
  int v9; // r14d
  int v10; // eax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+78h] [rbp+20h] BYREF

  v3 = (unsigned int)Size;
  OutHeaders = 0LL;
  Config = LdrImageDirectoryEntryToLoadConfig(BaseOfImage);
  if ( !Config || *Config < 0xC8u )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( *Config < 0xE6u )
  {
    if ( *((_QWORD *)Config + 24) )
    {
      v10 = Config[48] - (_DWORD)BaseOfImage;
      goto LABEL_12;
    }
    return STATUS_NOT_SUPPORTED;
  }
  v8 = *((unsigned __int16 *)Config + 114);
  if ( !(_WORD)v8 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v9 = Config[56];
  result = RtlImageNtHeaderEx(0, BaseOfImage, v3, &OutHeaders);
  if ( result < 0 )
  {
    return result;
  }
  if ( (unsigned __int16)v8 > OutHeaders->FileHeader.NumberOfSections )
  {
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  v10 = v9 + *(_DWORD *)((char *)OutHeaders + 40 * v8 + OutHeaders->FileHeader.SizeOfOptionalHeader - 4);
LABEL_12:
  *a3 = v10;
  return 0;
}
