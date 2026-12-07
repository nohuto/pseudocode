/*
 * XREFs of RtlCompactHeap
 * Callers:
 *     RtlDebugCompactHeap
 * Callees:
 *     RtlDebugCompactHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCoalesceHeap
 *     RtlpHeapExceptionFilter
 *     RtlpHpHeapCompact
 */

SIZE_T RtlCompactHeap(HANDLE HeapHandle, ULONG Flags)
{
  ULONG v3; // edx
  char v5; // r14
  SIZE_T v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  struct _TEB *v9; // rbx

  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    RtlpHpHeapCompact((__int64)HeapHandle, 0);
    return 16LL;
  }
  else
  {
    v3 = *((_DWORD *)HeapHandle + 29) | Flags;
    if ( (v3 & 0x61000000) != 0 && (v3 & 0x10000000) == 0 )
    {
      return RtlDebugCompactHeap((PRTL_CRITICAL_SECTION *)HeapHandle, v3);
    }
    else
    {
      v5 = 0;
      v6 = 0LL;
      if ( (v3 & 1) == 0 )
      {
        RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
        v5 = 1;
      }
      v7 = RtlpCoalesceHeap((__int64)HeapHandle);
      if ( v7 )
      {
        v6 = 16LL * *(unsigned __int16 *)(v7 + 8);
        if ( *((_DWORD *)HeapHandle + 31) )
        {
          *(_BYTE *)(v7 + 11) = *(_BYTE *)(v7 + 8) ^ *(_BYTE *)(v7 + 9) ^ *(_BYTE *)(v7 + 10);
          *(_DWORD *)(v7 + 8) ^= *((_DWORD *)HeapHandle + 34);
        }
      }
      if ( *((HANDLE *)HeapHandle + 30) != (char *)HeapHandle + 240 )
      {
        v8 = *((_QWORD *)HeapHandle + 31);
        if ( *(_QWORD *)(v8 + 40) > v6 )
        {
          v6 = *(_QWORD *)(v8 + 40);
        }
      }
      if ( !v6 )
      {
        v9 = NtCurrentTeb();
        v9->LastStatusValue = 0;
        v9->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0);
      }
      if ( v5 )
      {
        RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
      }
      return v6;
    }
  }
}
