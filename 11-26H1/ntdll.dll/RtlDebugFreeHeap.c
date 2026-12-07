/*
 * XREFs of RtlDebugFreeHeap
 * Callers:
 *     RtlpFreeHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlLeaveCriticalSection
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
 */

__int64 __fastcall RtlDebugFreeHeap(PRTL_CRITICAL_SECTION *Src, int a2, char *a3)
{
  LOGICAL v6; // r14d
  char v7; // r12
  int v9; // ebx
  ULONG v10; // r15d
  unsigned __int64 v11; // rbx
  struct _PEB *v12; // rax
  __int16 v13; // r8
  char v14; // dl
  unsigned __int16 v15; // r14
  wchar_t *TagName; // rax

  v6 = 0;
  v7 = 0;
  if ( (*((_DWORD *)Src + 29) & 0x1000000) != 0 )
  {
    return (*((unsigned __int8 (__fastcall **)(PRTL_CRITICAL_SECTION *))&xmmword_1801C2598 + 1))(Src);
  }
  if ( !RtlpCheckHeapSignature(Src, "RtlFreeHeap") )
  {
    v6 = 0;
    goto LABEL_34;
  }
  v9 = *((_DWORD *)Src + 29) | a2;
  v10 = v9 | 0x10000000;
  if ( (v9 & 1) == 0 )
  {
    RtlEnterCriticalSection(Src[44]);
    v7 = 1;
    v10 = v9 | 0x10000001;
  }
  RtlpValidateHeap((__int64)Src, 0);
  v11 = (unsigned __int64)(a3 - 16);
  _m_prefetchw(a3 - 16);
  if ( *(a3 - 1) == 5 )
  {
    v11 -= 16LL * (unsigned __int8)*(a3 - 2);
  }
  if ( !RtlpValidateHeapEntry((unsigned __int64)Src, v11, "RtlFreeHeap") )
  {
    goto LABEL_34;
  }
  v12 = NtCurrentPeb();
  if ( a3 == (char *)qword_1801C9E40 )
  {
    if ( v12->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("About to free block at %p\n", (const void *)qword_1801C9E40);
  }
  else
  {
    if ( (v12->NtGlobalFlag & 0x800) == 0 )
    {
      goto LABEL_11;
    }
    v13 = dword_1801C9E48;
    if ( !dword_1801C9E48 )
    {
      goto LABEL_11;
    }
    if ( *((_DWORD *)Src + 31) )
    {
      *(_DWORD *)(v11 + 8) ^= *((_DWORD *)Src + 34);
      if ( *(_BYTE *)(v11 + 11) != (*(_BYTE *)(v11 + 8) ^ (unsigned __int8)(*(_BYTE *)(v11 + 9) ^ *(_BYTE *)(v11 + 10))) )
      {
        RtlpAnalyzeHeapFailure((__int64)Src, v11);
        v13 = dword_1801C9E48;
      }
    }
    v14 = *(_BYTE *)(v11 + 10);
    if ( (v14 & 2) != 0 )
    {
      v15 = *(_WORD *)(RtlpGetExtraStuffPointer(v11) + 2);
    }
    else
    {
      v15 = *(unsigned __int8 *)(v11 + 11);
    }
    if ( *((_DWORD *)Src + 31) )
    {
      *(_BYTE *)(v11 + 11) = *(_BYTE *)(v11 + 8) ^ *(_BYTE *)(v11 + 9) ^ v14;
      *(_DWORD *)(v11 + 8) ^= *((_DWORD *)Src + 34);
    }
    if ( !v15 || v15 != v13 || *((_WORD *)Src + 104) != HIWORD(dword_1801C9E48) )
    {
      goto LABEL_11;
    }
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    TagName = RtlpGetTagName((__int64)Src, v15);
    DbgPrint("About to free block at %p with tag %ws\n", a3, TagName);
  }
  RtlpBreakPointHeap();
LABEL_11:
  v6 = RtlFreeHeap_0(Src, v10, a3);
  RtlpValidateHeapHeaders((PVOID *)Src, 1);
  RtlpValidateHeap((__int64)Src, 0);
LABEL_34:
  if ( v7 )
  {
    RtlLeaveCriticalSection(Src[44]);
  }
  return v6;
}
