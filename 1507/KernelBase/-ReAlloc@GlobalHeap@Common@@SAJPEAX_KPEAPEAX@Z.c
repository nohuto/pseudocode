/*
 * XREFs of ?ReAlloc@GlobalHeap@Common@@SAJPEAX_KPEAPEAX@Z @ 0x180032C30
 * Callers:
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180032C1C (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?AddAowDLLDirectory@@YAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800B7B20 (-AddAowDLLDirectory@@YAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180032C80 (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 */

__int64 __fastcall Common::GlobalHeap::ReAlloc(ReservedForLocalUse *a1, __int64 a2, void **a3)
{
  void *Heap; // rax
  SIZE_T v5; // rdx
  void *v6; // rcx
  PVOID v7; // rax

  Heap = ReservedForLocalUse::GetHeap(a1);
  if ( v6 )
    v7 = RtlReAllocateHeap(Heap, 0, v6, v5);
  else
    v7 = RtlAllocateHeap(Heap, 0, v5);
  *a3 = v7;
  return v7 == 0LL ? 0x8007000E : 0;
}
