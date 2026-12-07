/*
 * XREFs of RtlpHpSegPageRangeAllocate
 * Callers:
 *     RtlpHpSegAlloc
 * Callees:
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegFreeRangeRemove
 *     RtlpHpSegHeapAddSegment
 *     RtlpHpSegLargeRangeAllocate
 *     RtlpHpSegLockAcquire
 *     RtlpHpSegLockRelease
 *     RtlpHpSegPageRangeSplit
 *     RtlpHpSegSegmentAllocate
 *     RtlpHpSegSegmentInitialize
 */

unsigned __int64 __fastcall RtlpHpSegPageRangeAllocate(__int64 a1, int a2, int a3)
{
  unsigned int v5; // r15d
  char v6; // al
  unsigned __int64 v7; // rbx
  char v8; // r13
  unsigned int v9; // r8d
  unsigned __int64 v10; // rdx
  int v11; // eax
  int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rsi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned int v19; // eax
  __int64 v20; // rdx

  v5 = (unsigned int)(a2 - 1 + (1 << *(_BYTE *)(a1 + 9))) >> *(_BYTE *)(a1 + 9);
  v6 = RtlpHpSegLockAcquire(a1);
  v7 = *(_QWORD *)(a1 + 96);
  v8 = v6;
  v9 = v5 << 24;
  if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && v7 )
  {
    v7 ^= a1 + 96;
  }
  v10 = 0LL;
  while ( v7 )
  {
    if ( v9 > *(_DWORD *)(v7 + 28) )
    {
      v17 = *(_QWORD *)(v7 + 8);
    }
    else
    {
      if ( v9 >= *(_DWORD *)(v7 + 28) )
      {
        v11 = a3 & 0x800000;
        v12 = a3 & 0x800000;
        goto LABEL_7;
      }
      v17 = *(_QWORD *)v7;
      v10 = v7;
    }
    if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && v17 )
    {
      v7 ^= v17;
    }
    else
    {
      v7 = v17;
    }
  }
  v7 = v10;
  v11 = a3 & 0x800000;
  v12 = a3 & 0x800000;
  if ( !v10 )
  {
    goto LABEL_12;
  }
LABEL_7:
  if ( v11 )
  {
    v7 = RtlpHpSegLargeRangeAllocate(a1, v7, v5, 1);
  }
  else
  {
    RtlpHpSegFreeRangeRemove(a1, v7);
  }
  if ( v7 )
  {
    goto LABEL_22;
  }
LABEL_12:
  RtlpHpSegLockRelease(a1, v8);
  v14 = RtlpHpSegSegmentAllocate(a1, 0, v12 != 0 ? 2 : 0);
  v15 = v14;
  if ( !v14 )
  {
    return 0LL;
  }
  RtlpHpSegSegmentInitialize((_BYTE *)a1, v14, 0);
  v7 = v15 + 32LL * *(unsigned __int8 *)(a1 + 10);
  v8 = RtlpHpSegLockAcquire(a1);
  RtlpHpSegHeapAddSegment(a1, v15);
  if ( v12 )
  {
    v7 = RtlpHpSegLargeRangeAllocate(a1, v7, v5, 0);
  }
LABEL_22:
  v18 = RtlpHpSegPageRangeSplit(v13, v7, v5);
  if ( v18 )
  {
    RtlpHpSegFreeRangeInsert(a1, v18, 0);
  }
  if ( (a3 & 4) != 0 )
  {
    *(_DWORD *)(v7 + 8) |= 2u;
  }
  *(_BYTE *)(v7 + 24) |= (a3 & 0xE000000 | 0x800000u) >> 23;
  *(_BYTE *)(((32LL * (v5 - 1)) | 0x18) + v7) = *(_BYTE *)(32LL * (v5 - 1) + v7 + 24) | 1;
  RtlpHpSegLockRelease(a1, v8);
  v19 = 1;
  for ( *(_BYTE *)(v7 + 26) = 0; v19 < v5 - 1; *(_BYTE *)(v20 + v7 + 24) |= 1u )
  {
    v20 = 32LL * v19;
    *(_BYTE *)(v7 + v20 + 26) = v19++;
  }
  return v7;
}
