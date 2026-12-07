/*
 * XREFs of RtlQueryTagHeap
 * Callers:
 *     RtlDebugQueryTagHeap
 *     TpDbgDumpHeapUsage
 * Callees:
 *     RtlDebugQueryTagHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 */

PWSTR RtlQueryTagHeap(
        HANDLE HeapHandle,
        ULONG Flags,
        USHORT TagIndex,
        BOOLEAN ResetCounters,
        PRTL_HEAP_TAG_INFO TagInfo)
{
  __int64 v6; // rsi
  int v9; // edx
  char v10; // r14
  WCHAR *TagHeap; // rdi
  ULONG v12; // edx
  __int64 v13; // rcx
  unsigned __int16 v14; // si
  __int64 v15; // rdx

  v6 = TagIndex;
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    return 0LL;
  }
  v9 = *((_DWORD *)HeapHandle + 29);
  if ( (v9 & 0x1000000) != 0 )
  {
    return 0LL;
  }
  v10 = 0;
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) == 0 )
  {
    return 0LL;
  }
  TagHeap = 0LL;
  v12 = Flags | v9;
  if ( (v12 & 0x61000000) != 0 && (v12 & 0x10000000) == 0 )
  {
    TagHeap = RtlDebugQueryTagHeap((PRTL_CRITICAL_SECTION *)HeapHandle, v12, v6, ResetCounters, TagInfo);
  }
  else
  {
    if ( (v12 & 1) == 0 )
    {
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
      v10 = 1;
    }
    if ( (unsigned __int16)v6 < *((_WORD *)HeapHandle + 112) && (v13 = *((_QWORD *)HeapHandle + 29)) != 0 )
    {
      if ( TagInfo )
      {
        TagInfo->NumberOfAllocations = *(_DWORD *)(v13 + 72 * v6);
        TagInfo->NumberOfFrees = *(_DWORD *)(v13 + 72 * v6 + 4);
        TagInfo->BytesAllocated = 16LL * *(_QWORD *)(v13 + 72 * v6 + 8);
      }
      if ( ResetCounters )
      {
        *(_QWORD *)(v13 + 72 * v6) = 0LL;
        *(_QWORD *)(v13 + 72 * v6 + 8) = 0LL;
      }
      TagHeap = (WCHAR *)(v13 + 20 + 72 * v6);
    }
    else if ( (v6 & 0x8000u) != 0LL )
    {
      v14 = v6 ^ 0x8000;
      if ( v14 < 0x81u )
      {
        v15 = *((_QWORD *)HeapHandle + 41);
        if ( v15 )
        {
          if ( TagInfo )
          {
            TagInfo->NumberOfAllocations = *(_DWORD *)(v15 + 16LL * v14);
            TagInfo->NumberOfFrees = *(_DWORD *)(v15 + 16LL * v14 + 4);
            TagInfo->BytesAllocated = 16LL * *(_QWORD *)(v15 + 16LL * v14 + 8);
          }
          if ( ResetCounters )
          {
            *(_QWORD *)(v15 + 16LL * v14) = 0LL;
            *(_QWORD *)(v15 + 16LL * v14 + 8) = 0LL;
          }
          TagHeap = (WCHAR *)&SourceString;
        }
      }
    }
  }
  if ( v10 )
  {
    RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
  }
  return TagHeap;
}
