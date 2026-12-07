/*
 * XREFs of RtlpAnalyzeHeapFailure
 * Callers:
 *     RtlDebugAllocateHeap
 *     RtlDebugFreeHeap
 *     RtlDebugReAllocateHeap
 *     RtlGetUserInfoHeap
 *     RtlpAllocateHeap
 *     RtlpAllocateNTHeapInternal
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpCollectFreeBlocks
 *     RtlpCreateSplitBlock
 *     RtlpExtendHeap
 *     RtlpFindAndCommitPages
 *     RtlpFreeHeap
 *     RtlpGrowBlockInPlace
 *     RtlpHpTagReAllocateHeap
 *     RtlpPopulateListIndex
 *     RtlpReAllocateHeap
 *     RtlpSetupExtendedBlock
 *     RtlpValidateHeap
 *     RtlpValidateHeapSegment
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlZeroHeap
 * Callees:
 *     RtlpHeapExceptionFilter
 *     RtlpLogHeapFailure
 */

void __fastcall RtlpAnalyzeHeapFailure(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // r9
  unsigned int v4; // r8d
  int v5; // ecx
  __int64 v6; // rax
  char v7; // al
  unsigned __int64 v8; // rcx
  __int64 v9; // r11
  __int64 v10; // r11
  unsigned __int64 v11; // r11
  __int16 v12; // cx
  __int16 v13; // ax
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  int v17; // ecx

  v3 = 0LL;
  v4 = 0;
  if ( byte_1801C8928 )
  {
    return;
  }
  v5 = *(_DWORD *)(a2 + 8);
  if ( (v5 & *(_DWORD *)(a1 + 124)) == 0 )
  {
    v4 = 10;
    if ( (*(_DWORD *)(a1 + 112) & 0x4000000) != 0
      || HIBYTE(v5) == ((unsigned __int8)v5 ^ (unsigned __int8)(BYTE1(v5) ^ BYTE2(v5))) )
    {
      v4 = 1;
      v6 = *(unsigned __int8 *)(a2 + 14);
      v3 = (_BYTE)v6 ? (a2 & 0xFFFFFFFFFFFF0000uLL) - (v6 << 16) + 0x10000 : a1;
      if ( *(_DWORD *)(v3 + 16) == -1114130 )
      {
        v7 = *(_BYTE *)(a2 + 15);
        if ( v7 == 4 || (v4 = 2, a2 >= *(_QWORD *)(v3 + 48)) && a2 < *(_QWORD *)(v3 + 72) && *(_QWORD *)(v3 + 40) == a1 )
        {
          v4 = 3;
          if ( v7 == 3 )
          {
            v8 = *(_QWORD *)(a2 + 48);
            if ( (v8 & 0xFFF) == 0 && v8 >= *(_QWORD *)(v3 + 48) && *(_QWORD *)(a2 + 56) + v8 <= *(_QWORD *)(v3 + 72) )
            {
              v4 = 4;
              v9 = **(_QWORD **)(a2 + 24);
              if ( v9 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL) && v9 == a2 + 16 )
              {
                v4 = 5;
                v10 = **(_QWORD **)(a2 + 40);
                if ( v10 == *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL) && v10 == a2 + 32 )
                {
                  goto LABEL_19;
                }
              }
            }
          }
          else
          {
            v4 = 6;
            if ( (*(_WORD *)(a1 + 140) ^ *(_WORD *)(a2 + 16LL * (unsigned __int16)v5 + 12)) == (_WORD)v5 )
            {
LABEL_19:
              v11 = a2 + 16;
              v4 = 7;
              v12 = *(_WORD *)(a2 + 12);
              v13 = *(_WORD *)(a1 + 140);
              if ( v13 == v12 )
              {
                goto LABEL_24;
              }
              v14 = a2 - 16LL * (unsigned __int16)(v12 ^ v13);
              if ( *(_DWORD *)(a1 + 124) )
              {
                LODWORD(v14) = *(_DWORD *)(v14 + 8);
                if ( ((unsigned int)v14 & *(_DWORD *)(a1 + 124)) != 0 )
                {
                  LODWORD(v14) = *(_DWORD *)(a1 + 136) ^ v14;
                }
              }
              else
              {
                LOWORD(v14) = *(_WORD *)(v14 + 8);
              }
              v11 = a2 + 16;
              if ( (_WORD)v14 == (*(_WORD *)(a2 + 12) ^ *(_WORD *)(a1 + 140)) )
              {
LABEL_24:
                v4 = 8;
                if ( (*(_BYTE *)(a2 + 10) & 1) != 0
                  || (v15 = **(_QWORD **)(a2 + 24), v15 == *(_QWORD *)(*(_QWORD *)v11 + 8LL)) && v15 == v11 )
                {
                  v4 = 9;
                }
              }
            }
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_BYTE *)(a2 + 11) = *(_BYTE *)(a2 + 8) ^ *(_BYTE *)(a2 + 9) ^ *(_BYTE *)(a2 + 10);
    *(_DWORD *)(a2 + 8) ^= *(_DWORD *)(a1 + 136);
  }
  switch ( v4 )
  {
    case 0xAu:
LABEL_40:
      v17 = 3;
LABEL_41:
      v16 = v4;
      break;
    case 2u:
      v16 = *(_QWORD *)(v3 + 40);
      v17 = 12;
      break;
    case 3u:
      v16 = 3LL;
      v17 = 0;
      break;
    default:
      switch ( v4 )
      {
        case 0u:
        case 1u:
        case 6u:
        case 7u:
          goto LABEL_40;
        case 4u:
        case 5u:
          v17 = 14;
          goto LABEL_41;
        case 8u:
          v16 = 8LL;
          v17 = 13;
          break;
        default:
          v17 = 2;
          goto LABEL_41;
      }
      break;
  }
  RtlpLogHeapFailure(v17, a1, a2, v16, 0LL, 0LL);
}
