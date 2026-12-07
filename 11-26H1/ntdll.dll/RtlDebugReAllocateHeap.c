/*
 * XREFs of RtlDebugReAllocateHeap
 * Callers:
 *     RtlpHpTagReAllocateHeap
 *     RtlpReAllocateHeap
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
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
 *     RtlpValidateHeapEntry
 *     RtlpValidateHeapHeaders
 *     RtlReAllocateHeap_0
 */

char *__fastcall RtlDebugReAllocateHeap(char *Src, int a2, char *a3, unsigned __int64 a4)
{
  char *v8; // r14
  int v9; // r12d
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 *v12; // rsi
  unsigned __int16 v13; // r15
  ULONG v14; // r12d
  unsigned __int64 v15; // rsi
  struct _PEB *v16; // rax
  __int16 v17; // r8
  char v18; // dl
  struct _PEB *v19; // rax
  wchar_t *v20; // rax
  SIZE_T v21; // rsi
  wchar_t *TagName; // rax
  char *Heap_0; // rax
  unsigned __int64 v24; // rsi
  _WORD *ExtraStuffPointer; // rax
  _WORD *v26; // r15
  char v28; // [rsp+30h] [rbp-58h]

  v28 = 0;
  v8 = 0LL;
  if ( (*((_DWORD *)Src + 29) & 0x1000000) != 0 )
  {
    return (char *)((__int64 (*)(void))xmmword_1801C2598)();
  }
  if ( !RtlpCheckHeapSignature(Src, "RtlReAllocateHeap") )
  {
    goto LABEL_30;
  }
  v9 = *((_DWORD *)Src + 29) | a2;
  v10 = a4;
  if ( !a4 )
  {
    v10 = 1LL;
  }
  v11 = (*((_QWORD *)Src + 33) & (v10 + *((_QWORD *)Src + 32))) + 16;
  v12 = (unsigned __int64 *)(Src + 200);
  if ( v11 < a4 || v11 > *v12 )
  {
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("Invalid allocation size - %Ix (exceeded %Ix)\n", a4, *v12);
LABEL_30:
    v8 = 0LL;
    goto LABEL_70;
  }
  v13 = 0;
  if ( (v9 & 1) != 0 )
  {
    v14 = v9 | 0x10000100;
  }
  else
  {
    RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)Src + 44));
    v28 = 1;
    v14 = v9 | 0x10000101;
  }
  RtlpValidateHeap((__int64)Src, 0);
  v15 = (unsigned __int64)(a3 - 16);
  _m_prefetchw(a3 - 16);
  if ( *(a3 - 1) == 5 )
  {
    v15 -= 16LL * (unsigned __int8)*(a3 - 2);
  }
  if ( RtlpValidateHeapEntry((unsigned __int64)Src, v15, "RtlReAllocateHeap") )
  {
    v16 = NtCurrentPeb();
    if ( a3 == (char *)qword_1801C9E30 )
    {
      if ( v16->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      v21 = a4;
      DbgPrint("About to reallocate block at %p to %Ix bytes\n", (const void *)qword_1801C9E30, a4);
    }
    else
    {
      if ( (v16->NtGlobalFlag & 0x800) == 0 )
      {
        goto LABEL_50;
      }
      v17 = dword_1801C9E38;
      if ( !dword_1801C9E38 )
      {
        goto LABEL_50;
      }
      if ( *((_DWORD *)Src + 31) )
      {
        *(_DWORD *)(v15 + 8) ^= *((_DWORD *)Src + 34);
        if ( *(_BYTE *)(v15 + 11) != (*(_BYTE *)(v15 + 8) ^ (unsigned __int8)(*(_BYTE *)(v15 + 9) ^ *(_BYTE *)(v15 + 10))) )
        {
          RtlpAnalyzeHeapFailure((__int64)Src, v15);
          v17 = dword_1801C9E38;
        }
      }
      v18 = *(_BYTE *)(v15 + 10);
      if ( (v18 & 2) != 0 )
      {
        v13 = *(_WORD *)(RtlpGetExtraStuffPointer(v15) + 2);
      }
      else
      {
        v13 = *(unsigned __int8 *)(v15 + 11);
      }
      if ( *((_DWORD *)Src + 31) )
      {
        *(_BYTE *)(v15 + 11) = *(_BYTE *)(v15 + 8) ^ *(_BYTE *)(v15 + 9) ^ v18;
        *(_DWORD *)(v15 + 8) ^= *((_DWORD *)Src + 34);
      }
      if ( !v13 || v13 != v17 || *((_WORD *)Src + 104) != HIWORD(dword_1801C9E38) )
      {
LABEL_50:
        v21 = a4;
LABEL_54:
        Heap_0 = (char *)RtlReAllocateHeap_0(Src, v14, a3, v21);
        v8 = Heap_0;
        if ( Heap_0 )
        {
          v24 = (unsigned __int64)(Heap_0 - 16);
          _m_prefetchw(Heap_0 - 16);
          if ( *(Heap_0 - 1) == 5 )
          {
            v24 -= 16LL * *(unsigned __int8 *)(v24 + 14);
          }
          if ( *((_DWORD *)Src + 31) )
          {
            *(_DWORD *)(v24 + 8) ^= *((_DWORD *)Src + 34);
            if ( *(_BYTE *)(v24 + 11) != (*(_BYTE *)(v24 + 8) ^ (unsigned __int8)(*(_BYTE *)(v24 + 9) ^ *(_BYTE *)(v24 + 10))) )
            {
              RtlpAnalyzeHeapFailure((__int64)Src, v24);
            }
          }
          if ( (*(_BYTE *)(v24 + 10) & 2) != 0 )
          {
            ExtraStuffPointer = (_WORD *)RtlpGetExtraStuffPointer(v24);
            v26 = ExtraStuffPointer;
            if ( (*((_DWORD *)Src + 28) & 0x8000000) != 0 )
            {
              *ExtraStuffPointer = RtlLogStackBackTraceEx(1);
            }
            else
            {
              *ExtraStuffPointer = 0;
            }
            v13 = v26[1];
          }
          else
          {
            v13 = *(unsigned __int8 *)(v24 + 11);
          }
          if ( *((_DWORD *)Src + 31) )
          {
            *(_BYTE *)(v24 + 11) = *(_BYTE *)(v24 + 8) ^ *(_BYTE *)(v24 + 9) ^ *(_BYTE *)(v24 + 10);
            *(_DWORD *)(v24 + 8) ^= *((_DWORD *)Src + 34);
          }
        }
        RtlpValidateHeapHeaders((PVOID *)Src, 1);
        RtlpValidateHeap((__int64)Src, 0);
        goto LABEL_36;
      }
      if ( NtCurrentPeb()->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      TagName = RtlpGetTagName((__int64)Src, v13);
      v21 = a4;
      DbgPrint("About to rellocate block at %p to 0x%Ix bytes with tag %ws\n", a3, a4, TagName);
    }
    RtlpBreakPointHeap();
    goto LABEL_54;
  }
LABEL_36:
  if ( v8 )
  {
    v19 = NtCurrentPeb();
    if ( v8 == (char *)qword_1801C9E30 )
    {
      if ( v19->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      DbgPrint("Just reallocated block at %p to %Ix bytes\n", (const void *)qword_1801C9E30, a4);
      goto LABEL_43;
    }
    if ( (v19->NtGlobalFlag & 0x800) != 0 && __PAIR32__(*((_WORD *)Src + 104), v13) == dword_1801C9E38 )
    {
      if ( NtCurrentPeb()->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      v20 = RtlpGetTagName((__int64)Src, v13);
      DbgPrint("Just reallocated block at %p to 0x%Ix bytes with tag %ws\n", v8, a4, v20);
LABEL_43:
      RtlpBreakPointHeap();
    }
  }
LABEL_70:
  if ( v28 )
  {
    RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)Src + 44));
  }
  return v8;
}
