/*
 * XREFs of RtlpHpSegWalk
 * Callers:
 *     RtlpHpHeapWalk
 * Callees:
 *     RtlpHpLfhSubsegmentWalk
 *     RtlpHpPgSubsegmentWalk
 *     RtlpHpSegReportBusyBlock
 *     RtlpHpSegReportPageRange
 *     RtlpHpSegReportSegment
 *     RtlpHpVsSubsegmentWalk
 */

__int64 __fastcall RtlpHpSegWalk(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // r8
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r9
  __int64 *v8; // r15
  __int64 *v9; // rcx
  unsigned __int64 v10; // rbx
  __int64 v11; // r9
  int v12; // eax
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  __int64 result; // rax
  __int16 v16; // r14
  __int64 v17; // r8
  unsigned __int64 v18; // rbx
  __int64 v19; // r9
  __int64 v20; // r8
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  __int16 v25; // r12
  __int64 v26[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v27; // [rsp+98h] [rbp+48h] BYREF
  int v28; // [rsp+A8h] [rbp+58h] BYREF

  v26[0] = 0LL;
  v4 = *(_QWORD *)a2;
  v5 = a2;
  v27 = 0;
  v6 = a1;
  v28 = 0;
  if ( !v4 )
  {
    v17 = *(_QWORD *)(a1 + 72);
    if ( v17 != a1 + 72 )
    {
      goto LABEL_14;
    }
    return 2147483674LL;
  }
  if ( (*(_BYTE *)(a2 + 18) & 2) != 0 )
  {
    if ( a3 )
    {
      v8 = (__int64 *)v4;
      v18 = v4 + 32LL * *(unsigned __int8 *)(a1 + 10);
      goto LABEL_20;
    }
    if ( *(_QWORD *)v4 != a1 + 72 )
    {
      v17 = *(_QWORD *)v4;
      goto LABEL_14;
    }
    return 2147483674LL;
  }
  if ( !a3 )
  {
    return 2147483674LL;
  }
  v7 = *(_QWORD *)a1;
  v8 = (__int64 *)(*(_QWORD *)a1 & v4);
  v9 = &v8[4
         * ((unsigned __int64)((unsigned int)v4 - ((unsigned int)*(_QWORD *)a1 & (unsigned int)v4)) >> *(_BYTE *)(a1 + 8))];
  if ( (v4 & 0xFFF) == 0 && (v9[3] & 2) != 0 )
  {
    v18 = (unsigned __int64)&v9[4 * *((unsigned __int8 *)v9 + 31)];
    goto LABEL_20;
  }
  v10 = (unsigned __int64)v9;
  if ( (v9[3] & 2) == 0 )
  {
    v10 = (unsigned __int64)&v9[-4 * *((unsigned __int8 *)v9 + 26)];
  }
  v11 = v10 & v7;
  v12 = *(_BYTE *)(v10 + 24) & 0x1C;
  v13 = v11 + ((unsigned int)((__int64)(v10 - v11) >> 5) << *(_BYTE *)(v6 + 8));
  if ( v12 == 8 )
  {
    v14 = RtlpHpLfhSubsegmentWalk(*(_QWORD *)(v6 + 24), v13, v4, v11, v26, &v27, &v28);
  }
  else if ( v12 == 12 )
  {
    v14 = RtlpHpVsSubsegmentWalk(*(_QWORD *)(v6 + 32), v13, v4, v26, &v27, &v28);
  }
  else
  {
    v14 = RtlpHpPgSubsegmentWalk(*(_RTL_SRWLOCK **)(v6 + 136), v13, v4, v4, v26, &v27, &v28);
  }
  *(_QWORD *)v5 = v14;
  if ( v14 )
  {
    RtlpHpSegReportBusyBlock(v6, v5, v26[0], v27, v28);
    result = 0LL;
    v16 = 0x8000;
    if ( (*(_BYTE *)(v10 + 24) & 0x1C) != 8 )
    {
      v16 = 0;
    }
    *(_WORD *)(v5 + 18) |= v16;
    return result;
  }
  v18 = 32LL * *(unsigned __int8 *)(v10 + 31) + v10;
LABEL_20:
  while ( v18 < (unsigned __int64)(v8 + 1024) )
  {
    if ( (*(_BYTE *)(v18 + 24) & 0x21) == 1 )
    {
      v19 = *(unsigned __int8 *)(v18 + 24);
      v20 = *(_BYTE *)(v18 + 24) & 0x1C;
      if ( (_DWORD)v20 != 4 )
      {
        v21 = *(_QWORD *)v6 & v18;
        v22 = v21 + ((unsigned int)((__int64)(v18 - v21) >> 5) << *(_BYTE *)(v6 + 8));
        if ( (v19 & 0x18) == 0 )
        {
          *(_QWORD *)v5 = v22;
          RtlpHpSegReportPageRange(v6, (__int64 *)v5, v20);
          return 0LL;
        }
        v23 = v21 + ((unsigned int)((__int64)(v18 - v21) >> 5) << *(_BYTE *)(v6 + 8));
        if ( (_DWORD)v20 == 8 )
        {
          v24 = RtlpHpLfhSubsegmentWalk(*(_QWORD *)(v6 + 24), v23, v22, v19, v26, &v27, &v28);
          v25 = 0x8000;
        }
        else
        {
          v24 = (_DWORD)v20 == 12
              ? RtlpHpVsSubsegmentWalk(*(_QWORD *)(v6 + 32), v23, v22, v26, &v27, &v28)
              : RtlpHpPgSubsegmentWalk(*(_RTL_SRWLOCK **)(v6 + 136), v23, v20, v22, v26, &v27, &v28);
          v25 = 0;
        }
        *(_QWORD *)v5 = v24;
        if ( v24 )
        {
          RtlpHpSegReportBusyBlock(v6, v5, v26[0], v27, v28);
          *(_WORD *)(v5 + 18) |= v25;
          return 0LL;
        }
      }
    }
    v18 += 32LL * *(unsigned __int8 *)(v18 + 31);
  }
  if ( *v8 == v6 + 72 )
  {
    return 2147483674LL;
  }
  v17 = *v8;
  a2 = v5;
  a1 = v6;
LABEL_14:
  RtlpHpSegReportSegment(a1, a2, v17);
  return 0LL;
}
