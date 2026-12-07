/*
 * XREFs of ??$InsertModuleFunctions@U_IMAGE_THUNK_DATA32@@K$0IAAAAAAA@@@YAJPEAU_IMPORTTABLEP_IMPORTTABLEP_SORTED_LIST_ENTRY@@PEAXPEAU_IMAGE_NT_HEADERS64@@PEFAU_IMAGE_IMPORT_DESCRIPTOR@@@Z
 * Callers:
 *     RtlComputeImportTableHash
 * Callees:
 *     ImportTablepInsertFunctionSorted
 *     RtlAddressInSectionTable
 *     RtlAllocateHeap_0
 */

__int64 __fastcall InsertModuleFunctions<_IMAGE_THUNK_DATA32,unsigned long,2147483648>(
        __int64 a1,
        void *a2,
        _IMAGE_NT_HEADERS64 *a3,
        ULONG *a4)
{
  signed int *i; // rdi
  signed int v8; // r8d
  char *v9; // rax
  char *v10; // rbx
  _QWORD *Heap_0; // rax

  for ( i = (signed int *)RtlAddressInSectionTable(a3, a2, *a4); i; ++i )
  {
    v8 = *i;
    if ( !*i )
    {
      break;
    }
    if ( v8 >= 0 )
    {
      v9 = (char *)RtlAddressInSectionTable(a3, a2, v8);
      if ( !v9 )
      {
        return 3221225611LL;
      }
      v10 = v9 + 2;
      if ( v9 == (char *)-2LL )
      {
        return 3221225611LL;
      }
      Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
      if ( !Heap_0 )
      {
        return 3221225495LL;
      }
      *Heap_0 = 0LL;
      Heap_0[1] = v10;
      ImportTablepInsertFunctionSorted((__int64)Heap_0, (__int64 ***)(a1 + 16));
    }
  }
  return 0LL;
}
