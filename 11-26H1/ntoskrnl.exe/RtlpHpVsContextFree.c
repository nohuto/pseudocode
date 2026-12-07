/*
 * XREFs of RtlpHpVsContextFree
 * Callers:
 *     RtlpFreeNTHeapInternal
 *     RtlpHpSegFreeInternal
 * Callees:
 *     RtlpHpVsSlotFreeList
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpVsContextFree(__int64 a1, _WORD *a2, unsigned __int64 a3, unsigned int *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rsi
  PSLIST_ENTRY v8; // rdx
  unsigned int v9; // ecx
  __int64 v10; // rsi
  _SLIST_HEADER *v11; // rcx
  __int64 v13; // rdx
  char v14; // cl
  int v15; // ecx

  v4 = a3 - 16;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && (a3 & 0xFFF) == 0 )
  {
    v4 = a3 - 32;
  }
  if ( !a2 )
  {
    if ( (unsigned __int8)((v4 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v4) >> 48) )
    {
      v15 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v4 + 8) ^ v4);
    }
    else
    {
      if ( (unsigned __int16)((v4 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v4) >> 32) )
      {
        v13 = v4 - 16LL * (unsigned __int16)((v4 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v4) >> 32);
        v14 = RtlpHpHeapGlobals;
        if ( !(unsigned __int8)((v13 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v13) >> 48) )
        {
          if ( !(unsigned __int16)((v13 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v13) >> 32) )
          {
            v15 = 0;
            goto LABEL_22;
          }
          v14 = RtlpHpHeapGlobals;
          v13 -= 16LL * (unsigned __int16)((v13 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v13) >> 32);
        }
        v15 = (unsigned __int8)(v14 ^ *(_BYTE *)(v13 + 8) ^ v13);
LABEL_22:
        a2 = (_WORD *)((v13 - (unsigned int)(v15 << 12)) & 0xFFFFFFFFFFFFF000uLL);
        goto LABEL_5;
      }
      v15 = 0;
    }
    v13 = v4;
    goto LABEL_22;
  }
LABEL_5:
  if ( ((a2[16] ^ 0x2BED) & 0x7FFF) == (a2[18] & 0x7FFF) )
  {
    v6 = v4 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v4;
    if ( BYTE6(v6) )
    {
      v7 = (unsigned __int16)a2[17];
      v8 = 0LL;
      LOBYTE(v6) = *(_BYTE *)(a1 + 4);
      v9 = 16 * WORD1(v6) - 16;
      v10 = a1 + (v7 << 6);
      *a4 = v9;
      if ( (v6 & 2) != 0 && v9 < 0x1000 )
      {
        v11 = (_SLIST_HEADER *)(v10 + 64);
        if ( *(_WORD *)(v10 + 64) < 0x20u )
        {
          RtlpInterlockedPushEntrySList(v11, (PSLIST_ENTRY)(v4 + 16));
          return 1LL;
        }
        v8 = RtlpInterlockedFlushSList(v11);
      }
      *(_QWORD *)(v4 + 16) = v8;
      RtlpHpVsSlotFreeList(a1, (_RTL_RB_TREE *)v10, (_QWORD *)(v4 + 16));
      return 1LL;
    }
    RtlpLogHeapFailure(8, *(_QWORD *)(a1 + 8) ^ a1, a3, v4, 0LL, 0LL);
    return 0LL;
  }
  else
  {
    RtlpLogHeapFailure(18, *(_QWORD *)(a1 + 8) ^ a1, (unsigned __int64)a2, 0LL, 0LL, 0LL);
    return 0LL;
  }
}
