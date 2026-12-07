/*
 * XREFs of RtlpHpSegPageRangeShrink
 * Callers:
 *     RtlpHpSegAlloc
 *     RtlpHpSegFreeInternal
 *     RtlpHpSegReAlloc
 *     RtlpHpSegSuballocatorFree
 * Callees:
 *     RtlpHpLargeLockAcquire
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegHeapRemoveSegment
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegSegmentFree
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpSegPageRangeShrink(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebp
  __int64 v5; // r15
  __int64 v8; // r13
  unsigned int v9; // r12d
  __int64 v10; // r14
  unsigned int i; // edx
  __int64 v12; // rcx
  char v13; // al
  int v14; // edx
  __int16 v15; // dx
  int v16; // edi
  __int64 v17; // r15
  __int64 v18; // rax
  _QWORD *v19; // rax
  unsigned __int64 v20; // rdi
  char v21; // [rsp+80h] [rbp+18h] BYREF

  v4 = *(unsigned __int8 *)(a2 + 31) - a3;
  v5 = 32LL * a3;
  v8 = a3;
  v9 = v4 - 1;
  v10 = v5 + a2;
  for ( i = 1; i < v9; *(_BYTE *)(32 * v12 + v10 + 24) &= ~1u )
  {
    v12 = i++;
  }
  v13 = RtlpHpLargeLockAcquire((_RTL_SRWLOCK *)a1);
  v14 = *(_DWORD *)(a2 + 28);
  v21 = v13;
  v15 = ~(_WORD)v14;
  if ( *(unsigned __int8 *)(a2 + 31) == v4 )
  {
    LOWORD(v16) = 0;
  }
  else
  {
    *(_BYTE *)(a2 + 31) = a3;
    v16 = a3 << *(_BYTE *)(a1 + 9);
    *(_WORD *)(a2 + 28) = ~(_WORD)v16;
  }
  v17 = v5 | 0x18;
  *(_BYTE *)(v17 + a2) = *(_BYTE *)(v10 + 24) | 2;
  *(_BYTE *)(32 * (v8 + v9) + a2 + 26) = v4 - 1;
  *(_WORD *)(v10 + 28) = ~(v15 - v16);
  *(_BYTE *)(v10 + 31) = v4;
  *(_DWORD *)v10 = -857879331;
  *(_BYTE *)(v17 + a2) = *(_BYTE *)(v10 + 24) & 0xE3;
  v18 = RtlpHpSegPageRangeCoalesce(a1, v10, 0, &v21);
  v19 = (_QWORD *)RtlpHpSegFreeRangeInsert(a1, v18, 0);
  v20 = (unsigned __int64)v19;
  if ( v19 )
  {
    RtlpHpSegHeapRemoveSegment(a1, v19);
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
  if ( v20 )
  {
    RtlpHpSegSegmentFree(a1, v20, 0x7FFFFFFFu, 1);
  }
}
