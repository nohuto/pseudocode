/*
 * XREFs of RtlAllocateActivationContextStack
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeap_0
 */

__int64 __fastcall RtlAllocateActivationContextStack(_QWORD *a1)
{
  char *Heap_0; // rax
  char *v3; // rdx
  _QWORD *v4; // rax

  if ( *a1 )
  {
    return 0LL;
  }
  Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
  v3 = Heap_0;
  if ( Heap_0 )
  {
    *((_DWORD *)Heap_0 + 6) = 0;
    *(_QWORD *)Heap_0 = 0LL;
    v4 = Heap_0 + 8;
    *((_QWORD *)v3 + 2) = v4;
    *v4 = v4;
    *((_DWORD *)v3 + 7) = 1;
    *((_DWORD *)v3 + 8) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    *a1 = v3;
    return 0LL;
  }
  return 3221225495LL;
}
