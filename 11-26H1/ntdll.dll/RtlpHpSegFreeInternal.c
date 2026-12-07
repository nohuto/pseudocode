/*
 * XREFs of RtlpHpSegFreeInternal
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeap
 *     RtlpHpFreeHeapSlow
 *     RtlpHpMetadataFree
 *     RtlpHpReallocMove
 * Callees:
 *     RtlpHpLfhBucketUpdateStats
 *     RtlpHpPgContextFree
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVsContextFree
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpSegFreeInternal(__int64 a1, unsigned __int64 a2, __int64 a3, _DWORD *a4)
{
  char v4; // al
  __int64 v5; // r10
  char v7; // cl
  _WORD *v9; // r11
  unsigned __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // rcx
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_BYTE *)(a3 + 24);
  v5 = *(_QWORD *)a1 & a3;
  v14 = 0;
  v7 = *(_BYTE *)(a1 + 8);
  v9 = (_WORD *)(v5 + ((unsigned int)((a3 - v5) >> 5) << v7));
  if ( v4 != 15 )
  {
    if ( (_WORD *)a2 == v9 )
    {
      if ( ((v4 - 3) & 0xFB) == 0 )
      {
        RtlpHpSegPageRangeShrink(a1, a3, 0);
        v11 = 1;
        goto LABEL_13;
      }
    }
    else if ( v4 == 19 )
    {
      v11 = RtlpHpPgContextFree(
              *(_QWORD *)(a1 + 136),
              v5 + ((unsigned int)((a3 - v5) >> 5) << v7),
              (*(unsigned __int8 *)(a3 + 31) << v7) - (unsigned __int64)*(unsigned int *)(a3 + 4),
              a2);
      goto LABEL_13;
    }
    v10 = a2;
    goto LABEL_12;
  }
  v10 = a2;
  if ( (_WORD *)a2 == v9 )
  {
LABEL_12:
    RtlpLogHeapFailure(9, *(_QWORD *)(a1 + 56), v10, 0LL, 0LL, 0LL);
    v11 = 0;
    goto LABEL_13;
  }
  v11 = RtlpHpVsContextFree(*(_QWORD *)(a1 + 32), v9, a2, &v14);
  if ( v11 )
  {
    v12 = *(_QWORD *)(a1 + 24);
    if ( v14 < *(unsigned __int16 *)(v12 + 68) )
    {
      RtlpHpLfhBucketUpdateStats(v12, RtlpLfhBucketIndexMap[(unsigned __int64)(v14 + 15) >> 4] - 1, 0LL);
    }
  }
LABEL_13:
  if ( a4 )
  {
    *a4 = 3;
  }
  return v11;
}
