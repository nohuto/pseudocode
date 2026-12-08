/*
 * XREFs of RtlpHpHeapWalk
 * Callers:
 *     RtlpHpTagDestroyHeap
 *     RtlpWalkHeapInternal
 *     RtlWalkHeap
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpHpLargeWalkHeap
 *     RtlpHpSegWalk
 */

__int64 __fastcall RtlpHpHeapWalk(__int64 a1, PRTL_HEAP_WALK_ENTRY a2, char a3)
{
  int v6; // r14d
  PVOID DataAddress; // rdx
  int v8; // esi
  unsigned int v9; // ebp
  __int64 v11; // rax

  if ( a2->DataAddress )
  {
    if ( *(_DWORD *)(a1 + 224) == (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      v6 = 0;
    }
    else
    {
      v6 = 1;
      RtlEnterCriticalSection(&RtlpProcessHeapsLock);
    }
    DataAddress = a2->DataAddress;
    if ( a2->DataAddress == (PVOID)a1 )
    {
      a2->DataAddress = 0LL;
      goto LABEL_6;
    }
    if ( (_WORD)DataAddress )
    {
LABEL_6:
      v8 = 0;
      goto LABEL_7;
    }
    v11 = RtlCSparseBitmapBitmaskRead(
            (__int64)&unk_1801C4930,
            2 * (((unsigned __int64)DataAddress - qword_1801C4928) >> 20));
    v8 = 2;
    if ( v11 )
    {
      v8 = v11 - 1;
    }
LABEL_7:
    while ( v8 < 2 )
    {
      v9 = RtlpHpSegWalk(a1 + 192LL * v8 + 320, (__int64)a2, a3);
      if ( v9 != -2147483622 )
      {
        goto LABEL_9;
      }
      a2->DataAddress = 0LL;
      ++v8;
    }
    v9 = RtlpHpLargeWalkHeap(a1, (unsigned __int64 *)a2);
LABEL_9:
    if ( v6 )
    {
      RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
    }
  }
  else
  {
    a2->DataAddress = (PVOID)a1;
    a2->DataSize = 4096LL;
    v9 = 0;
    a2->Block.Settable = 4096LL;
    a2->Flags = -32766;
    a2->SegmentIndex = 0;
    a2->Segment.FirstEntry = (PVOID)a1;
    a2->Segment.LastEntry = (PVOID)a1;
  }
  return v9;
}
