/*
 * XREFs of CreateStateAtom @ 0x18006BAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005E3D4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

_RTL_SRWLOCK *CreateStateAtom()
{
  _RTL_SRWLOCK *v0; // rbx
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v2; // rdi
  ULONG v3; // esi

  v0 = 0LL;
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  v2 = Heap;
  if ( Heap )
  {
    Heap->Ptr = 0LL;
    LODWORD(Heap[1].Ptr) = 0;
    Heap[2].Ptr = 0LL;
    RtlInitializeSRWLock(Heap + 3);
  }
  else
  {
    v2 = 0LL;
  }
  if ( v2 )
  {
    v3 = 0;
    v0 = v2;
  }
  else
  {
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    v3 = 14;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CreateStateAtom", 14);
  }
  RtlSetLastWin32Error(v3);
  return v0;
}
