/*
 * XREFs of RtlComputeImportTableHash
 * Callers:
 *     <none>
 * Callees:
 *     ??$InsertModuleFunctions@U_IMAGE_THUNK_DATA32@@K$0IAAAAAAA@@@YAJPEAU_IMPORTTABLEP_IMPORTTABLEP_SORTED_LIST_ENTRY@@PEAXPEAU_IMAGE_NT_HEADERS64@@PEFAU_IMAGE_IMPORT_DESCRIPTOR@@@Z
 *     ??$InsertModuleFunctions@U_IMAGE_THUNK_DATA64@@_K$0?IAAAAAAAAAAAAAAA@@@YAJPEAU_IMPORTTABLEP_IMPORTTABLEP_SORTED_LIST_ENTRY@@PEAXPEAU_IMAGE_NT_HEADERS64@@PEFAU_IMAGE_IMPORT_DESCRIPTOR@@@Z
 *     ImportTablepFreeModuleSorted
 *     ImportTablepHashCanonicalLists
 *     ImportTablepInsertFunctionSorted
 *     NtClose
 *     NtCreateSection
 *     NtUnmapViewOfSection
 *     RtlAddressInSectionTable
 *     RtlAllocateHeap_0
 *     RtlFlushSecureMemoryCache
 *     RtlImageNtHeaderEx
 *     RtlpImageDirectoryEntryToDataEx
 *     ZwMapViewOfSection
 */

NTSTATUS RtlComputeImportTableHash(HANDLE FileHandle, PUCHAR Hash, ULONG ImportTableHashRevision)
{
  NTSTATUS v4; // ebx
  NTSTATUS v5; // eax
  NTSTATUS v6; // ebx
  NTSTATUS v7; // eax
  PIMAGE_NT_HEADERS v8; // rdi
  PIMAGE_NT_HEADERS v9; // rsi
  ULONG PointerToSymbolTable; // r8d
  PVOID v11; // r14
  _QWORD *Heap_0; // rax
  __int64 v13; // rbx
  int inserted; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-30h] BYREF
  HANDLE SectionHandle; // [rsp+58h] [rbp-28h] BYREF
  PVOID v18; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp-18h] BYREF
  PIMAGE_NT_HEADERS OutHeaders[2]; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+D0h] [rbp+50h] BYREF
  PVOID BaseAddress; // [rsp+D8h] [rbp+58h] BYREF

  v18 = 0LL;
  SectionHandle = (HANDLE)-1LL;
  BaseAddress = 0LL;
  OutHeaders[0] = 0LL;
  SectionOffset.QuadPart = 0LL;
  ViewSize = 0LL;
  if ( ImportTableHashRevision == 1 )
  {
    v5 = NtCreateSection(&SectionHandle, 0xF0005u, 0LL, 0LL, 2u, 0x8000000u, FileHandle);
    if ( SectionHandle == (HANDLE)-1LL || v5 < 0 )
    {
      v4 = STATUS_INVALID_HANDLE;
      goto LABEL_28;
    }
    SectionOffset.QuadPart = 0LL;
    ViewSize = 0LL;
    v6 = ZwMapViewOfSection(
           SectionHandle,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &BaseAddress,
           0LL,
           0LL,
           &SectionOffset,
           &ViewSize,
           ViewShare,
           0,
           2u);
    NtClose(SectionHandle);
    if ( !BaseAddress || v6 < 0 )
    {
      v4 = STATUS_NOT_MAPPED_VIEW;
      goto LABEL_28;
    }
    v7 = RtlpImageDirectoryEntryToDataEx((unsigned __int64)BaseAddress, 0, 1u, &v21, OutHeaders);
    if ( v7 >= 0 )
    {
      v8 = OutHeaders[0];
    }
    else
    {
      if ( v7 != STATUS_NOT_IMPLEMENTED )
      {
        v4 = STATUS_RESOURCE_DATA_NOT_FOUND;
        goto LABEL_28;
      }
      v8 = 0LL;
    }
    OutHeaders[0] = 0LL;
    RtlImageNtHeaderEx(1u, BaseAddress, 0LL, OutHeaders);
    v9 = OutHeaders[0];
    while ( v8 )
    {
      PointerToSymbolTable = v8->FileHeader.PointerToSymbolTable;
      if ( !PointerToSymbolTable || !v8->FileHeader.NumberOfSymbols )
      {
        break;
      }
      v11 = RtlAddressInSectionTable(v9, BaseAddress, PointerToSymbolTable);
      if ( !v11 )
      {
        v4 = STATUS_RESOURCE_NAME_NOT_FOUND;
        goto LABEL_28;
      }
      Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
      v13 = (__int64)Heap_0;
      if ( !Heap_0 )
      {
        v4 = STATUS_NO_MEMORY;
        goto LABEL_28;
      }
      Heap_0[1] = v11;
      Heap_0[2] = 0LL;
      *Heap_0 = 0LL;
      ImportTablepInsertFunctionSorted((__int64)Heap_0, (__int64 ***)&v18);
      if ( v9->OptionalHeader.Magic == 267 )
      {
        inserted = InsertModuleFunctions<_IMAGE_THUNK_DATA32,unsigned long,2147483648>(
                     v13,
                     BaseAddress,
                     v9,
                     &v8->Signature);
      }
      else
      {
        inserted = InsertModuleFunctions<_IMAGE_THUNK_DATA64,unsigned __int64,-9223372036854775808>(
                     v13,
                     BaseAddress,
                     v9,
                     &v8->Signature);
      }
      v4 = inserted;
      if ( inserted < 0 )
      {
        goto LABEL_28;
      }
      v8 = (PIMAGE_NT_HEADERS)((char *)v8 + 20);
    }
    v4 = ImportTablepHashCanonicalLists(v18, Hash);
  }
  else
  {
    v4 = STATUS_UNKNOWN_REVISION;
  }
LABEL_28:
  ImportTablepFreeModuleSorted((_QWORD **)v18);
  if ( BaseAddress
    && NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress) == STATUS_INVALID_PAGE_PROTECTION
    && RtlFlushSecureMemoryCache(BaseAddress, 0LL) )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
  }
  return v4;
}
