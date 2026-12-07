/*
 * XREFs of RtlpInsertAssemblyStorageMapEntry
 * Callers:
 *     RtlpResolveAssemblyStorageMapEntry
 * Callees:
 *     DbgPrintEx
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

__int64 __fastcall RtlpInsertAssemblyStorageMapEntry(__int64 a1, unsigned int a2, const void **a3, _QWORD *a4)
{
  __int64 v4; // rbp
  __int64 v8; // r8
  _WORD *Heap_0; // rax
  signed __int64 v10; // rdi
  __int64 result; // rax
  const void *v12; // rax
  int v13; // edx
  int v14; // ecx

  v4 = a2;
  if ( !a1 || !a2 || a2 > *(_DWORD *)(a1 + 4) )
  {
    if ( a3 )
    {
LABEL_16:
      v12 = a3[1];
      v13 = *(unsigned __int16 *)a3;
      goto LABEL_19;
    }
LABEL_17:
    v12 = 0LL;
    v13 = 0;
LABEL_19:
    if ( a1 )
    {
      v14 = *(_DWORD *)(a1 + 4);
    }
    else
    {
      v14 = 0;
    }
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() bad parameters\n"
      "SXS:  Map                    : %p\n"
      "SXS:  AssemblyRosterIndex    : 0x%lx\n"
      "SXS:  Map->AssemblyCount     : 0x%lx\n"
      "SXS:  StorageLocation        : %p\n"
      "SXS:  StorageLocation->Length: 0x%x\n"
      "SXS:  StorageLocation->Buffer: %p\n"
      "SXS:  OpenDirectoryHandle    : %p\n",
      "RtlpInsertAssemblyStorageMapEntry",
      (const void *)a1,
      v4,
      v14,
      a3,
      v13,
      v12,
      a4);
    return 3221225485LL;
  }
  if ( !a3 )
  {
    goto LABEL_17;
  }
  if ( *(_WORD *)a3 < 2u || !a3[1] || !a4 )
  {
    goto LABEL_16;
  }
  v8 = *(unsigned __int16 *)a3;
  if ( (unsigned __int64)(v8 + 2) > 0xFFFE )
  {
    return 3221225734LL;
  }
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v8 + 34);
  v10 = (signed __int64)Heap_0;
  if ( !Heap_0 )
  {
    return 3221225495LL;
  }
  *(_DWORD *)Heap_0 = 0;
  Heap_0[4] = *(_WORD *)a3;
  *((_QWORD *)Heap_0 + 2) = Heap_0 + 16;
  Heap_0[5] = *(_WORD *)a3 + 2;
  memmove(Heap_0 + 16, a3[1], *(unsigned __int16 *)a3);
  *(_WORD *)(*(_QWORD *)(v10 + 16) + 2 * ((unsigned __int64)*(unsigned __int16 *)(v10 + 8) >> 1)) = 0;
  *(_QWORD *)(v10 + 24) = *a4;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 8 * v4), v10, 0LL) )
  {
    v10 = 0LL;
    *a4 = 0LL;
  }
  result = 0LL;
  if ( v10 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v10);
    return 0LL;
  }
  return result;
}
