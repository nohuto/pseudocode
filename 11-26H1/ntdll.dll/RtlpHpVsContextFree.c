/*
 * XREFs of RtlpHpVsContextFree
 * Callers:
 *     RtlpHpSegFreeInternal
 * Callees:
 *     RtlpHpVsSlotFreeList
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpVsContextFree(__int64 a1, _WORD *a2, unsigned __int64 a3, unsigned int *a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int64 v7; // rdi
  __int64 v8; // r9
  int v9; // ecx
  __int64 v11; // r14
  __int64 v12; // rdx
  char v13; // al
  unsigned int v14; // ecx
  __int64 v15; // r14
  __int128 *v16; // rcx
  __int64 v17; // rdx
  char v18; // cl
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // [rsp+50h] [rbp+8h]

  v4 = 1;
  v5 = a3 - 16;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && (a3 & 0xFFF) == 0 )
  {
    v5 = a3 - 32;
  }
  if ( !a2 )
  {
    if ( (unsigned __int8)((v5 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v5) >> 48) )
    {
      v19 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v5 + 8) ^ v5);
    }
    else
    {
      if ( (unsigned __int16)((v5 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v5) >> 32) )
      {
        v17 = v5 - 16LL * (unsigned __int16)((v5 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v5) >> 32);
        v18 = RtlpHpHeapGlobals;
        if ( !(unsigned __int8)((v17 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v17) >> 48) )
        {
          if ( !(unsigned __int16)((v17 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v17) >> 32) )
          {
            v19 = 0;
            goto LABEL_22;
          }
          v18 = RtlpHpHeapGlobals;
          v17 -= 16LL * (unsigned __int16)((v17 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v17) >> 32);
        }
        v19 = (unsigned __int8)(v18 ^ *(_BYTE *)(v17 + 8) ^ v17);
LABEL_22:
        a2 = (_WORD *)((v17 - (unsigned int)(v19 << 12)) & 0xFFFFFFFFFFFFF000uLL);
        goto LABEL_3;
      }
      v19 = 0;
    }
    v17 = v5;
    goto LABEL_22;
  }
LABEL_3:
  if ( ((a2[16] ^ 0x2BED) & 0x7FFF) != (a2[18] & 0x7FFF) )
  {
    v7 = *(_QWORD *)(a1 + 8) ^ a1;
    a3 = (unsigned __int64)a2;
    v8 = 0LL;
    v9 = 18;
LABEL_5:
    RtlpLogHeapFailure(v9, v7, a3, v8, 0LL, 0LL);
    return 0;
  }
  v21 = v5 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v5;
  if ( !BYTE6(v21) )
  {
    v7 = *(_QWORD *)(a1 + 8) ^ a1;
    v8 = v5;
    v9 = 8;
    goto LABEL_5;
  }
  v11 = (unsigned __int16)a2[17];
  v12 = 0LL;
  v13 = *(_BYTE *)(a1 + 4);
  v14 = 16 * WORD1(v21) - 16;
  v15 = a1 + (v11 << 6);
  *a4 = v14;
  if ( (v13 & 2) != 0 && v14 < 0x1000 )
  {
    v16 = (__int128 *)(v15 + 64);
    if ( *(_WORD *)(v15 + 64) < 0x20u )
    {
      RtlpInterlockedPushEntrySList(v16, (_QWORD *)(v5 + 16));
      return v4;
    }
    LOBYTE(v20) = RtlpInterlockedFlushSList(v16);
    v12 = v20;
  }
  *(_QWORD *)(v5 + 16) = v12;
  RtlpHpVsSlotFreeList(a1, (_RTL_SRWLOCK *)v15, (_QWORD *)(v5 + 16));
  return v4;
}
