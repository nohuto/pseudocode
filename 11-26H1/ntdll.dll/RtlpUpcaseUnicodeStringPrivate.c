/*
 * XREFs of RtlpUpcaseUnicodeStringPrivate
 * Callers:
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 * Callees:
 *     NLS_UPCASE
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

__int64 __fastcall RtlpUpcaseUnicodeStringPrivate(__int64 a1, unsigned __int16 *a2)
{
  __int64 v4; // r15
  unsigned int v5; // eax
  unsigned int v6; // ebx
  PVOID Heap_0; // rax
  unsigned int v8; // r14d
  __int16 v9; // ax
  __int64 v10; // r11

  v4 = qword_1801C3038;
  v5 = *a2;
  *(_WORD *)(a1 + 2) = v5;
  v6 = 0;
  if ( (_WORD)v5 )
  {
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v5);
    *(_QWORD *)(a1 + 8) = Heap_0;
    if ( !Heap_0 )
    {
      return 3221225495LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  v8 = *a2 >> 1;
  while ( v6 < v8 )
  {
    v9 = NLS_UPCASE(v4, *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 2LL * v6));
    *(_WORD *)(*(_QWORD *)(a1 + 8) + 2 * v10) = v9;
    ++v6;
  }
  *(_WORD *)a1 = *a2;
  return 0LL;
}
