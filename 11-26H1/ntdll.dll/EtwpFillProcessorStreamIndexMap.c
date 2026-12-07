/*
 * XREFs of EtwpFillProcessorStreamIndexMap
 * Callers:
 *     EtwpInitLoggerContext
 * Callees:
 *     RtlAllocateHeap_0
 */

__int64 __fastcall EtwpFillProcessorStreamIndexMap(__int64 a1, unsigned __int16 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbp
  __int64 v5; // r10
  unsigned int i; // r11d
  _QWORD *Heap_0; // rax
  _QWORD *v11; // r8
  unsigned __int16 v12; // r10
  char *v13; // r14
  unsigned __int16 v14; // dx
  __int64 j; // r9
  unsigned __int16 v16; // bp
  __int64 v17; // rcx
  __int64 result; // rax

  v4 = a2;
  v5 = 0LL;
  for ( i = 8 * a2; (unsigned int)v5 < a4; v5 = ((*(unsigned __int16 *)(a3 + v5 + 4) + 7) & 0xFFFFFFF8)
                                              + (unsigned int)v5 )
  {
    i += 2 * *(_DWORD *)(a3 + v5 + 44);
  }
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, i);
  v11 = Heap_0;
  if ( !Heap_0 )
  {
    return 3221225495LL;
  }
  v12 = 0;
  v13 = (char *)&Heap_0[v4];
  v14 = 0;
  for ( j = 0LL; (unsigned int)j < a4; j = ((*(unsigned __int16 *)(a3 + j + 4) + 7) & 0xFFFFFFF8) + (unsigned int)j )
  {
    v16 = 0;
    for ( Heap_0[v14] = &v13[2 * v12]; (unsigned int)v16 < *(_DWORD *)(a3 + j + 44); ++v16 )
    {
      v17 = v12;
      *(_WORD *)&v13[2 * v12] = v12;
      ++v12;
      *(_WORD *)(*(_QWORD *)(a1 + 536) + 4 * v17) = v14;
      *(_WORD *)(*(_QWORD *)(a1 + 536) + 4 * v17 + 2) = v16;
    }
    ++v14;
  }
  *(_DWORD *)(a1 + 480) = v14;
  result = 0LL;
  *(_QWORD *)(a1 + 488) = v11;
  return result;
}
