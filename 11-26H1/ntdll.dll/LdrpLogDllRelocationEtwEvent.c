/*
 * XREFs of LdrpLogDllRelocationEtwEvent
 * Callers:
 *     LdrpRelocateImage
 * Callees:
 *     memmove
 *     NtTraceEvent
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrpLogDllRelocationEtwEvent(const void **a1, _RTL_USER_PROCESS_PARAMETERS *a2, void *a3, void *a4)
{
  struct _PEB *Heap_0; // rax
  unsigned __int8 *v9; // rbx
  _BYTE *v10; // r10
  int v11; // ebp
  struct _PEB *v12; // rdi

  LODWORD(Heap_0) = RtlGetCurrentServiceSessionId();
  v9 = (_BYTE *)(&SharedUserData + 900);
  if ( (_DWORD)Heap_0 )
  {
    Heap_0 = NtCurrentPeb();
    v10 = (char *)Heap_0->SharedData + 554;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v10 )
  {
    v11 = *(unsigned __int16 *)a1;
    Heap_0 = (struct _PEB *)RtlAllocateHeap_0(
                              NtCurrentPeb()->ProcessHeap,
                              NtdllBaseTag + 1572864,
                              (unsigned int)(v11 + 64));
    v12 = Heap_0;
    if ( Heap_0 )
    {
      *(_WORD *)&Heap_0->Padding0[2] = 5152;
      Heap_0->ProcessParameters = a2;
      Heap_0->SubSystemData = a3;
      Heap_0->ProcessHeap = a4;
      memmove(&Heap_0->FastPebLock, a1[1], *(unsigned __int16 *)a1);
      *((_WORD *)&v12->FastPebLock + ((unsigned __int64)*(unsigned __int16 *)a1 >> 1)) = 0;
      if ( RtlGetCurrentServiceSessionId() )
      {
        v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      NtTraceEvent((HANDLE)*v9, 0x402u, v11 + 32, v12);
      LODWORD(Heap_0) = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v12);
    }
  }
  return (int)Heap_0;
}
