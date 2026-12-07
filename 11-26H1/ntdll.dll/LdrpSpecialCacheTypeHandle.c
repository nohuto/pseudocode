/*
 * XREFs of LdrpSpecialCacheTypeHandle
 * Callers:
 *     LdrpSetAlternateResourceModuleHandle
 * Callees:
 *     memmove
 *     NtClose
 *     NtUnmapViewOfSection
 *     RtlAllocateHeap_0
 */

__int64 __fastcall LdrpSpecialCacheTypeHandle(__int64 a1, char a2)
{
  __int64 result; // rax
  char v5; // dl
  void *v6; // rcx
  PVOID Heap_0; // rax
  unsigned __int64 v8; // rdi

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v5 = gMUICacheType;
  result = 3221225473LL;
  if ( gMUICacheType )
  {
    if ( (gMUICacheType & 1) != 0 )
    {
      v6 = *(void **)(a1 + 40);
      if ( v6 )
      {
        NtClose(v6);
        v5 = gMUICacheType;
        result = 0LL;
        *(_QWORD *)(a1 + 40) = 0LL;
      }
    }
    if ( (v5 & 6) != 0 )
    {
      if ( (unsigned __int64)(*(_QWORD *)(a1 + 32) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL
        && (v5 & 4) == 0
        && (v5 & 2) != 0
        && a2 )
      {
        if ( *(_DWORD *)(a1 + 56) == -1073741799 )
        {
          return 3221225497LL;
        }
        Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, *(_QWORD *)(a1 + 48));
        v8 = (unsigned __int64)Heap_0;
        if ( !Heap_0 )
        {
          return 3221225495LL;
        }
        memmove(Heap_0, (const void *)(*(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFFFCuLL), *(_QWORD *)(a1 + 48));
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)(*(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFFFCuLL));
        *(_DWORD *)(a1 + 56) = -1073741799;
        *(_QWORD *)(a1 + 32) = v8 | 1;
      }
      return 0LL;
    }
  }
  return result;
}
