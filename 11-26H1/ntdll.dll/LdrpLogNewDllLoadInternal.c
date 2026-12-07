/*
 * XREFs of LdrpLogNewDllLoadInternal
 * Callers:
 *     LdrLogNewDataDllLoad
 *     LdrpLogNewDllLoad
 * Callees:
 *     memmove
 *     NtTraceEvent
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrpLogNewDllLoadInternal(__int64 a1, __int64 a2, int a3, unsigned int a4, void *Src)
{
  _WORD *Heap_0; // rax
  _WORD *v10; // rbx
  __int16 v11; // ax
  unsigned __int8 *v12; // rcx

  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1572864, a4 + 54);
  v10 = Heap_0;
  if ( Heap_0 )
  {
    v11 = 5297;
    if ( (unsigned int)(a3 - 5) > 1 )
    {
      v11 = 5296;
    }
    v10[3] = v11;
    *((_DWORD *)v10 + 12) = a3;
    *((_QWORD *)v10 + 4) = a1;
    *((_QWORD *)v10 + 5) = a2;
    memmove(v10 + 26, Src, a4);
    v10[((unsigned __int64)a4 >> 1) + 26] = 0;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v12 = (_BYTE *)(&SharedUserData + 900);
    }
    NtTraceEvent((HANDLE)*v12, 0x403u, a4 + 22, v10);
    LODWORD(Heap_0) = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  return (int)Heap_0;
}
