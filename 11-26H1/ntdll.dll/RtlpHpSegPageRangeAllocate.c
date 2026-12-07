/*
 * XREFs of RtlpHpSegPageRangeAllocate
 * Callers:
 *     RtlpHpSegAlloc
 * Callees:
 *     RtlpHpLargeLockAcquire
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegFreeRangeRemove
 *     RtlpHpSegHeapAddSegment
 *     RtlpHpSegLargeRangeAllocate
 *     RtlpHpSegPageRangeSplit
 *     RtlpHpSegSegmentAllocate
 *     RtlpHpSegSegmentInitialize
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 __fastcall RtlpHpSegPageRangeAllocate(__int64 a1, int a2, int a3)
{
  unsigned int v5; // r15d
  unsigned __int64 v6; // rbx
  unsigned int v7; // r8d
  unsigned __int64 v8; // rdx
  int v9; // eax
  int v10; // r14d
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rsi
  unsigned __int64 v16; // rax
  unsigned int i; // eax
  __int64 v18; // rdx

  v5 = (unsigned int)(a2 - 1 + (1 << *(_BYTE *)(a1 + 9))) >> *(_BYTE *)(a1 + 9);
  RtlpHpLargeLockAcquire((_RTL_SRWLOCK *)a1);
  v6 = *(_QWORD *)(a1 + 96);
  v7 = v5 << 24;
  if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && v6 )
  {
    v6 ^= a1 + 96;
  }
  v8 = 0LL;
  while ( v6 )
  {
    if ( v7 > *(_DWORD *)(v6 + 28) )
    {
      v12 = *(_QWORD *)(v6 + 8);
    }
    else
    {
      if ( v7 >= *(_DWORD *)(v6 + 28) )
      {
        v9 = a3 & 0x800000;
        v10 = a3 & 0x800000;
        goto LABEL_7;
      }
      v12 = *(_QWORD *)v6;
      v8 = v6;
    }
    if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && v12 )
    {
      v6 ^= v12;
    }
    else
    {
      v6 = v12;
    }
  }
  v6 = v8;
  v9 = a3 & 0x800000;
  v10 = a3 & 0x800000;
  if ( !v8 )
  {
    goto LABEL_15;
  }
LABEL_7:
  if ( v9 )
  {
    v6 = RtlpHpSegLargeRangeAllocate(a1, v6, v5, 1);
  }
  else
  {
    RtlpHpSegFreeRangeRemove(a1, v6);
  }
  if ( v6 )
  {
    goto LABEL_22;
  }
LABEL_15:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
  v13 = RtlpHpSegSegmentAllocate(a1, 0, v10 != 0 ? 2 : 0);
  v14 = v13;
  if ( !v13 )
  {
    return 0LL;
  }
  RtlpHpSegSegmentInitialize((_BYTE *)a1, v13, 0);
  v6 = v14 + 32LL * *(unsigned __int8 *)(a1 + 10);
  RtlpHpLargeLockAcquire((_RTL_SRWLOCK *)a1);
  RtlpHpSegHeapAddSegment(a1, v14);
  if ( v10 )
  {
    v6 = RtlpHpSegLargeRangeAllocate(a1, v6, v5, 0);
  }
LABEL_22:
  v16 = RtlpHpSegPageRangeSplit(v11, v6, v5);
  if ( v16 )
  {
    RtlpHpSegFreeRangeInsert(a1, v16, 0);
  }
  if ( (a3 & 4) != 0 )
  {
    *(_DWORD *)(v6 + 8) |= 2u;
  }
  *(_BYTE *)(v6 + 24) |= (a3 & 0xE000000 | 0x800000u) >> 23;
  *(_BYTE *)(((32LL * (v5 - 1)) | 0x18) + v6) = *(_BYTE *)(32LL * (v5 - 1) + v6 + 24) | 1;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
  *(_BYTE *)(v6 + 26) = 0;
  for ( i = 1; i < v5 - 1; *(_BYTE *)(v18 + v6 + 24) |= 1u )
  {
    v18 = 32LL * i;
    *(_BYTE *)(v6 + v18 + 26) = i++;
  }
  return v6;
}
