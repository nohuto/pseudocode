/*
 * XREFs of LdrLoadAlternateResourceModuleEx
 * Callers:
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpResSearchResourceMappedFile
 *     LdrResSearchResource
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     bsearch
 *     DbgPrintEx
 *     LdrpGetFromMUIMemCache
 *     LdrpGetResourceFileName
 *     LdrpKrnGetDataTableEntry
 *     LdrpMapResourceFile
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpVerifyAlternateResourceModuleEx
 *     memset_0
 *     MmUnmapViewInSystemSpace
 *     ZwClose
 */

NTSTATUS LdrLoadAlternateResourceModuleEx(
        PVOID DllHandle,
        LANGID LanguageId,
        PVOID *BaseAddress,
        SIZE_T *Size,
        ULONG Flags)
{
  int v7; // r13d
  _DWORD *v9; // rax
  unsigned __int64 v10; // rdi
  __int64 *DataTableEntry; // rax
  int ResourceFileName; // esi
  unsigned __int64 v14; // rax
  SIZE_T v15; // rdi
  ULONG v16; // esi
  unsigned __int16 **v17; // rax
  unsigned __int16 *v18; // r8
  __int64 v19; // rax
  const UNICODE_STRING *v20; // r8
  __int64 v21; // r8
  __int16 Key; // [rsp+40h] [rbp-358h] BYREF
  PVOID MappedBase; // [rsp+48h] [rbp-350h] BYREF
  ULONG_PTR v24; // [rsp+50h] [rbp-348h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-340h] BYREF
  int v26; // [rsp+60h] [rbp-338h]
  UNICODE_STRING v27; // [rsp+68h] [rbp-330h] BYREF
  __int64 v28; // [rsp+80h] [rbp-318h]
  __int64 *v29; // [rsp+88h] [rbp-310h]
  unsigned __int16 v30[88]; // [rsp+90h] [rbp-308h] BYREF
  char v31; // [rsp+140h] [rbp-258h] BYREF

  v7 = LanguageId;
  MappedBase = 0LL;
  Handle = 0LL;
  v27 = 0LL;
  memset_0(v30, 0, 0xAAuLL);
  v24 = 0LL;
  if ( !DllHandle || !(_WORD)v7 || !BaseAddress )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = LdrpGetFromMUIMemCache((unsigned __int64)DllHandle, v7, &v24, 4);
  v10 = (unsigned __int64)v9;
  if ( v9 == (_DWORD *)-1LL )
  {
    *BaseAddress = 0LL;
    return STATUS_MUI_FILE_NOT_LOADED;
  }
  if ( v9 )
  {
    *BaseAddress = v9;
    if ( Size )
    {
      *Size = v24;
    }
    v26 = 0;
    return 0;
  }
  DataTableEntry = LdrpKrnGetDataTableEntry((unsigned __int64)DllHandle);
  v29 = DataTableEntry;
  if ( !DataTableEntry )
  {
    goto LABEL_12;
  }
  v27.Buffer = (wchar_t *)&v31;
  *(_DWORD *)&v27.Length = 34078720;
  v16 = Flags & 0x1000000;
  if ( (Flags & 0x1000000) == 0 )
  {
    Key = v7;
    v17 = (unsigned __int16 **)bsearch(&Key, &off_140002890, 0x1B4uLL, 0x10uLL, CompareLangIDs);
    if ( !v17 )
    {
      goto LABEL_25;
    }
    v18 = *v17;
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v18[v19] );
    v28 = v19 + 1;
    if ( (int)StringCchCopyNW(v30, 0x55uLL, v18, v19 + 1) < 0 || !(_DWORD)v28 )
    {
LABEL_25:
      DbgPrintEx(0x55u, 1u, "LDR: No Locale name for LangId %d \n", v7);
LABEL_12:
      ResourceFileName = -1073020927;
      goto LABEL_13;
    }
    DataTableEntry = v29;
  }
  v20 = (const UNICODE_STRING *)L".mun";
  if ( !v16 )
  {
    v20 = (const UNICODE_STRING *)L".mui";
  }
  ResourceFileName = LdrpGetResourceFileName((__int64)DataTableEntry, v16 != 0, v20, v30, &v27);
  if ( ResourceFileName >= 0 )
  {
    ResourceFileName = LdrpMapResourceFile((__int64)DllHandle, &v27, &Handle, &MappedBase, &v24);
    if ( ResourceFileName >= 0 )
    {
      v10 = (unsigned __int64)MappedBase | 1;
      if ( !LdrpVerifyAlternateResourceModuleEx(
              DllHandle,
              (_DWORD *)((unsigned __int64)MappedBase | 1),
              v21,
              v30,
              Flags) )
      {
        MmUnmapViewInSystemSpace(MappedBase);
        ZwClose(Handle);
        Handle = 0LL;
        v10 = 0LL;
        ResourceFileName = -1073020926;
        v14 = 0LL;
        goto LABEL_14;
      }
    }
  }
LABEL_13:
  v14 = v10;
LABEL_14:
  if ( !v14 )
  {
    v10 = -1LL;
  }
  MappedBase = (PVOID)v10;
  v15 = v24;
  LdrpSetAlternateResourceModuleHandle(DllHandle, &MappedBase, &Handle, 0LL, v7, 1, ResourceFileName, v24);
  if ( MappedBase == (PVOID)-1LL )
  {
    *BaseAddress = 0LL;
  }
  else
  {
    *BaseAddress = MappedBase;
    if ( Size )
    {
      *Size = v15;
    }
    return 0;
  }
  return ResourceFileName;
}
