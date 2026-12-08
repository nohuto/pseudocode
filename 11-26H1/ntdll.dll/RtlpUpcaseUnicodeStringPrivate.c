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

__int64 __fastcall RtlpUpcaseUnicodeStringPrivate(_UNICODE_STRING *a1, unsigned __int16 *a2)
{
  __int64 v4; // r15
  unsigned int v5; // eax
  unsigned int v6; // ebx
  wchar_t *Heap_0; // rax
  unsigned int v8; // r14d
  wchar_t v9; // ax
  __int64 v10; // r11

  v4 = qword_1801C3038;
  v5 = *a2;
  a1->MaximumLength = v5;
  v6 = 0;
  if ( (_WORD)v5 )
  {
    Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v5);
    a1->Buffer = Heap_0;
    if ( !Heap_0 )
    {
      return 3221225495LL;
    }
  }
  else
  {
    a1->Buffer = 0LL;
  }
  v8 = *a2 >> 1;
  while ( v6 < v8 )
  {
    v9 = NLS_UPCASE(v4, *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 2LL * v6));
    a1->Buffer[v10] = v9;
    ++v6;
  }
  a1->Length = *a2;
  return 0LL;
}
