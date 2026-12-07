/*
 * XREFs of RtlpHpLfhSubsegmentSizeBlock
 * Callers:
 *     RtlpHpExtrasGet
 *     RtlpHpReallocComputeSizes
 *     RtlpHpSegReportPageRange
 *     RtlpHpSizeHeap
 *     RtlpHpTagAllocateHeap
 *     RtlpHpTagFreeHeap
 *     RtlSizeHeap
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhSubsegmentSizeBlock(__int64 a1, unsigned __int64 a2, __int64 a3, int *a4)
{
  unsigned int v6; // r9d
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // r10
  int v10; // eax
  unsigned int v11; // edx
  int v12; // r8d
  unsigned int v13; // ecx

  v6 = a3 - (((unsigned int)qword_1801C3EC8 ^ *(_DWORD *)(a2 + 40) ^ (unsigned int)(a2 >> 12)) >> 16) - a2;
  v7 = (v6 * (unsigned __int64)*(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6) + a1 + 72)) >> 32;
  if ( v6 != (_DWORD)v7 * (unsigned __int16)(qword_1801C3EC8 ^ *(_WORD *)(a2 + 40) ^ (a2 >> 12)) )
  {
    return -1LL;
  }
  v8 = 1LL << (v7 & 0x1F);
  v9 = a2 + 8 * (v7 >> 5);
  if ( ((unsigned int)*(_QWORD *)(v9 + 64) & (unsigned int)v8) == 0 )
  {
    return -1LL;
  }
  v10 = qword_1801C3EC8 ^ *(_DWORD *)(a2 + 40) ^ (a2 >> 12);
  if ( (HIDWORD(*(_QWORD *)(v9 + 64)) & v8) != 0 )
  {
    v11 = *(unsigned __int16 *)((unsigned __int16)v10 + a3 - 2);
    v12 = *(_WORD *)((unsigned __int16)v10 + a3 - 2) & 0x3FF;
    if ( (v11 & 0x8000u) != 0 )
    {
      v12 = 1;
    }
    if ( a4 )
    {
      *a4 = (v11 >> 14) & 1;
    }
    return (unsigned int)(unsigned __int16)v10 - v12;
  }
  else
  {
    v13 = (unsigned __int16)v10;
    if ( a4 )
    {
      *a4 = 0;
    }
  }
  return v13;
}
