/*
 * XREFs of ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800B1F90
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800B1A78 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 * Callees:
 *     ?EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z @ 0x1800B1B70 (-EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z.c)
 */

__int64 __fastcall WalkStructuredState::Containers::Push(
        WalkStructuredState::Containers *this,
        void *a2,
        struct tag_STATE_ENUM_ITEM *a3)
{
  unsigned int v3; // edi
  _QWORD *Heap; // rax
  _QWORD *v8; // rdx

  v3 = 0;
  if ( a3 )
  {
    v3 = WalkStructuredState::Containers::EnsureCapacity(this, *((_QWORD *)this + 2) + 1LL);
    if ( !v3 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
      v8 = Heap;
      if ( Heap )
      {
        *Heap = a2;
        Heap[1] = a3;
        Heap[2] = a3;
      }
      else
      {
        v8 = 0LL;
      }
      if ( !v8 )
        return 14LL;
      *(_QWORD *)(*(_QWORD *)this + 8LL * (*((_QWORD *)this + 2))++) = v8;
    }
  }
  return v3;
}
