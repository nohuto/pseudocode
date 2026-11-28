/*
 * XREFs of ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x18003D6C4
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18003D340 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005E3D4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x18006DD98 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReserveBuffer(StateAtom *this, unsigned int a2)
{
  int v3; // ecx
  unsigned int v4; // ebp
  PVOID Heap; // rax
  unsigned int v6; // esi
  PVOID v7; // rbx
  const void *v8; // rdx

  v3 = *((_DWORD *)this + 1);
  if ( a2 <= *(_DWORD *)this - v3 )
    return 0LL;
  v4 = v3 + a2 + 8;
  if ( v4 > 0x10000 )
    return 15815LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  v6 = 0;
  v7 = Heap;
  if ( Heap )
  {
    v8 = (const void *)*((_QWORD *)this + 2);
    if ( v8 )
      memcpy_0(Heap, v8, *((unsigned int *)this + 1));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)this + 2));
    *((_QWORD *)this + 2) = v7;
    *(_DWORD *)this = v4 - 8;
    *((_DWORD *)this + 2) = v4;
  }
  else
  {
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    v6 = 14;
  }
  AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
  return v6;
}
