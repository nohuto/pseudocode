/*
 * XREFs of MiCaptureBootDriverRetpolineInfo
 * Callers:
 *     MiInitializeLoadedModuleList
 * Callees:
 *     LdrCaptureDynamicRelocationTableHeader
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     MiCaptureRetpolineRelocationTables
 *     MiCreateRetpolineRelocationInformation
 *     MiFreeImageRetpolineContext
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall MiCaptureBootDriverRetpolineInfo(PVOID BaseOfImage, ULONG64 Size, _QWORD *a3)
{
  __int64 v3; // r14
  int RetpolineRelocationInformation; // ebx
  _DWORD *Config; // rax
  unsigned __int64 v8; // rcx
  int v9; // esi
  PIMAGE_NT_HEADERS v10; // r15
  int v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  _OWORD v14[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+38h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+B8h] [rbp+48h] BYREF

  v3 = (unsigned int)Size;
  LODWORD(v15) = 0;
  OutHeaders = 0LL;
  v13 = 0LL;
  memset(v14, 0, sizeof(v14));
  RetpolineRelocationInformation = RtlImageNtHeaderEx(0, BaseOfImage, (unsigned int)Size, &OutHeaders);
  if ( RetpolineRelocationInformation >= 0 )
  {
    Config = LdrImageDirectoryEntryToLoadConfigEx((char *)BaseOfImage);
    if ( Config && (int)*Config >= 228 )
    {
      v8 = *((_QWORD *)Config + 15);
      v9 = 0;
      if ( v8 && v8 >= (unsigned __int64)BaseOfImage && v8 < (unsigned __int64)BaseOfImage + v3 - 8 )
      {
        v9 = v8 - (_DWORD)BaseOfImage;
      }
      v10 = OutHeaders;
      RetpolineRelocationInformation = LdrCaptureDynamicRelocationTableHeader(
                                         (char *)BaseOfImage,
                                         (unsigned int)v3,
                                         (__int64)Config,
                                         *Config,
                                         0LL,
                                         OutHeaders->OptionalHeader.Magic,
                                         &v15,
                                         &v13);
      if ( RetpolineRelocationInformation >= 0 )
      {
        RetpolineRelocationInformation = MiCaptureRetpolineRelocationTables(
                                           (char *)BaseOfImage,
                                           v3,
                                           v10->OptionalHeader.SizeOfHeaders,
                                           v15,
                                           &v13,
                                           v12,
                                           (unsigned int *)v14);
        if ( RetpolineRelocationInformation >= 0 )
        {
          RetpolineRelocationInformation = MiCreateRetpolineRelocationInformation((__int64)v14, v9, v3, a3);
          MiFreeImageRetpolineContext(v14);
        }
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return (unsigned int)RetpolineRelocationInformation;
}
