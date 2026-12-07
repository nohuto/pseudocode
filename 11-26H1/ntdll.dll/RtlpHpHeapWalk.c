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

__int64 __fastcall RtlpHpHeapWalk(__int64 a1, __int64 a2, char a3)
{
  int v6; // r14d
  unsigned __int64 v7; // rdx
  int v8; // esi
  unsigned int v9; // ebp
  __int64 v11; // rax

  if ( *(_QWORD *)a2 )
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
    v7 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 == a1 )
    {
      *(_QWORD *)a2 = 0LL;
      goto LABEL_6;
    }
    if ( (_WORD)v7 )
    {
LABEL_6:
      v8 = 0;
      goto LABEL_7;
    }
    v11 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((v7 - qword_1801C4928) >> 20));
    v8 = 2;
    if ( v11 )
    {
      v8 = v11 - 1;
    }
LABEL_7:
    while ( v8 < 2 )
    {
      v9 = RtlpHpSegWalk(a1 + 192LL * v8 + 320, a2, a3);
      if ( v9 != -2147483622 )
      {
        goto LABEL_9;
      }
      *(_QWORD *)a2 = 0LL;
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
    *(_QWORD *)a2 = a1;
    *(_QWORD *)(a2 + 8) = 4096LL;
    v9 = 0;
    *(_QWORD *)(a2 + 24) = 4096LL;
    *(_WORD *)(a2 + 18) = -32766;
    *(_BYTE *)(a2 + 17) = 0;
    *(_QWORD *)(a2 + 32) = a1;
    *(_QWORD *)(a2 + 40) = a1;
  }
  return v9;
}
