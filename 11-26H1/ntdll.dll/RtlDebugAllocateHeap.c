/*
 * XREFs of RtlDebugAllocateHeap
 * Callers:
 *     RtlpAllocateHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
 *     RtlAllocateHeap_0
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlLogStackBackTraceEx
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCheckHeapSignature
 *     RtlpGetExtraStuffPointer
 *     RtlpGetTagName
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlpValidateHeapHeaders
 */

char *__fastcall RtlDebugAllocateHeap(char *Src, int a2, SIZE_T a3)
{
  char v6; // r13
  int v7; // r15d
  ULONG v8; // ebx
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  SIZE_T v11; // rcx
  SIZE_T *v12; // r14
  char *Heap_0; // r14
  unsigned __int64 v14; // rbx
  _WORD *ExtraStuffPointer; // rax
  _WORD *v16; // r15
  unsigned __int16 v17; // r15
  struct _PEB *v18; // rax
  wchar_t *TagName; // rax
  char v21; // [rsp+20h] [rbp-38h]

  v6 = 0;
  v21 = 0;
  if ( (*((_DWORD *)Src + 29) & 0x1000000) != 0 )
  {
    return (char *)(*((__int64 (__fastcall **)(char *))&xmmword_1801C2588 + 1))(Src);
  }
  if ( !RtlpCheckHeapSignature(Src, "RtlAllocateHeap") )
  {
    goto LABEL_45;
  }
  v7 = *((_DWORD *)Src + 29) | a2;
  v8 = v7 | 0x10000100;
  v9 = a3;
  if ( !a3 )
  {
    v9 = 1LL;
  }
  v10 = *((_QWORD *)Src + 33) & (v9 + *((_QWORD *)Src + 32));
  if ( v10 < 0x20 )
  {
    v10 = 32LL;
  }
  v11 = v10 + 16;
  v12 = (SIZE_T *)(Src + 200);
  if ( v11 < a3 || v11 > *v12 )
  {
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("Invalid allocation size - %Ix (exceeded %Ix)\n", a3, *v12);
LABEL_45:
    Heap_0 = 0LL;
    goto LABEL_46;
  }
  if ( (v7 & 1) == 0 )
  {
    RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)Src + 44));
    v6 = 1;
    v21 = 1;
    v8 = v7 | 0x10000101;
  }
  RtlpValidateHeap((__int64)Src, 0);
  Heap_0 = (char *)RtlAllocateHeap_0(Src, v8, a3);
  RtlpValidateHeapHeaders((PVOID *)Src, 1);
  if ( !Heap_0 )
  {
    goto LABEL_46;
  }
  v14 = (unsigned __int64)(Heap_0 - 16);
  _m_prefetchw(Heap_0 - 16);
  if ( *(Heap_0 - 1) == 5 )
  {
    v14 -= 16LL * *(unsigned __int8 *)(v14 + 14);
  }
  if ( *((_DWORD *)Src + 31) )
  {
    *(_DWORD *)(v14 + 8) ^= *((_DWORD *)Src + 34);
    if ( *(_BYTE *)(v14 + 11) != (*(_BYTE *)(v14 + 8) ^ (unsigned __int8)(*(_BYTE *)(v14 + 9) ^ *(_BYTE *)(v14 + 10))) )
    {
      RtlpAnalyzeHeapFailure((__int64)Src, v14);
    }
  }
  if ( (*(_BYTE *)(v14 + 10) & 2) != 0 )
  {
    ExtraStuffPointer = (_WORD *)RtlpGetExtraStuffPointer(v14);
    v16 = ExtraStuffPointer;
    if ( (*((_DWORD *)Src + 28) & 0x8000000) != 0 )
    {
      *ExtraStuffPointer = RtlLogStackBackTraceEx(1);
    }
    else
    {
      *ExtraStuffPointer = 0;
    }
    v17 = v16[1];
  }
  else
  {
    v17 = *(unsigned __int8 *)(v14 + 11);
  }
  if ( *((_DWORD *)Src + 31) )
  {
    *(_BYTE *)(v14 + 11) = *(_BYTE *)(v14 + 8) ^ *(_BYTE *)(v14 + 9) ^ *(_BYTE *)(v14 + 10);
    *(_DWORD *)(v14 + 8) ^= *((_DWORD *)Src + 34);
  }
  if ( (*((_DWORD *)Src + 28) & 0x20000000) != 0 )
  {
    RtlpValidateHeap((__int64)Src, 0);
  }
  v18 = NtCurrentPeb();
  if ( Heap_0 == (char *)RtlpHeapStopOn )
  {
    if ( v18->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("Just allocated block at %p for %Ix bytes\n", (const void *)RtlpHeapStopOn, a3);
    goto LABEL_40;
  }
  if ( (v18->NtGlobalFlag & 0x800) != 0 && v17 && v17 == word_1801C9E28 && *((_WORD *)Src + 104) == word_1801C9E2A )
  {
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    TagName = RtlpGetTagName((__int64)Src, v17);
    DbgPrint("Just allocated block at %p for 0x%Ix bytes with tag %ws\n", Heap_0, a3, TagName, v21, Heap_0);
LABEL_40:
    RtlpBreakPointHeap();
  }
LABEL_46:
  if ( v6 )
  {
    RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)Src + 44));
  }
  return Heap_0;
}
