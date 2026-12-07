/*
 * XREFs of RtlAllocateHeapFast
 * Callers:
 *     RtlAllocateHeap_0
 *     RtlAllocateHeapExport
 * Callees:
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAllocateHeapRaiseException
 *     RtlpAllocateNTHeapInternal
 *     RtlpHeapFatalExceptionFilter
 *     RtlpHpAllocateHeap
 *     RtlpLogHeapFailure
 */

_OWORD *__fastcall RtlAllocateHeapFast(__int64 a1, int a2, unsigned __int64 a3)
{
  signed int v6; // edi
  int v7; // eax
  _OWORD *Heap; // rsi
  struct _TEB *v9; // rbx

  if ( !a1 )
  {
    RtlpLogHeapFailure(19, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 16) != -571548178 )
  {
    return (_OWORD *)RtlpAllocateNTHeapInternal(a1, a3, a2);
  }
  if ( a2 )
  {
    v6 = 2;
    if ( a2 != 8 )
    {
      v7 = 0;
      if ( (a2 & 8) != 0 )
      {
        v7 = 2;
      }
      v6 = v7;
      if ( (a2 & 4) != 0 )
      {
        v6 = v7 | 0x80000000;
      }
      if ( (a2 & 0x100) != 0 )
      {
        v6 |= 0x100u;
      }
      if ( (a2 & 0xE00) != 0 )
      {
        v6 |= a2 & 0xE00;
      }
      if ( (a2 & 0x10) != 0 )
      {
        v6 |= 0x10000000u;
      }
    }
  }
  else
  {
    v6 = 0;
  }
  Heap = RtlpHpAllocateHeap(a1, a3, v6);
  if ( !Heap )
  {
    v9 = NtCurrentTeb();
    v9->LastStatusValue = -1073741801;
    v9->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_NO_MEMORY);
    if ( v6 < 0 || *(int *)(a1 + 20) < 0 )
    {
      RtlpAllocateHeapRaiseException(a3);
    }
  }
  return Heap;
}
