/*
 * XREFs of RtlpHpLfhBucketUpdateStats
 * Callers:
 *     RtlpHpSegFreeInternal
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     RtlpHpLfhBucketInitialize
 *     RtlpHpLfhSlotInitialize
 */

__int64 __fastcall RtlpHpLfhBucketUpdateStats(__int64 a1, unsigned int a2, __int64 a3)
{
  char v4; // r14
  __int64 v5; // r15
  signed __int64 v6; // rcx
  __int16 v7; // ax
  __int64 v8; // rdi
  signed __int64 v10; // rcx
  unsigned __int64 v11; // rbp
  unsigned int v12; // r12d
  __int64 v13; // rdi
  unsigned __int8 *v14; // rax
  unsigned __int8 *v15; // rsi
  unsigned __int64 v16; // r15
  unsigned int v17; // r13d
  unsigned __int64 v18; // rdi
  unsigned __int8 *v19; // rbp
  __int64 v20; // rax
  unsigned __int64 v21; // r14
  unsigned __int64 v22; // rcx
  signed __int64 v23; // [rsp+70h] [rbp+8h]
  signed __int64 v24; // [rsp+70h] [rbp+8h]
  unsigned __int64 v25; // [rsp+70h] [rbp+8h]
  __int64 v26; // [rsp+88h] [rbp+20h]

  v4 = a2;
  v26 = a2;
  v5 = a2;
  do
  {
    v6 = *(_QWORD *)(a1 + 8LL * a2 + 448);
    v23 = v6;
    if ( (v6 & 1) == 0 )
    {
      break;
    }
    if ( (_DWORD)a3 )
    {
      if ( WORD1(v6) > 0xFF00u || (BYTE2(v6) & 0x1Fu) > 0x10 )
      {
        goto LABEL_16;
      }
      v7 = WORD1(v6) + 33;
    }
    else
    {
      if ( WORD1(v6) <= 1u )
      {
        continue;
      }
      v7 = WORD1(v6) - 1;
    }
    WORD1(v23) = v7;
  }
  while ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8LL * a2 + 448), v23, v6) != v6 );
  if ( !(_DWORD)a3 )
  {
LABEL_10:
    v8 = 0LL;
    goto LABEL_11;
  }
LABEL_16:
  if ( WORD1(v23) <= 0xFF00u && (BYTE2(v23) & 0x1Fu) <= 0x10 )
  {
    goto LABEL_10;
  }
  v10 = *(_QWORD *)(a1 + 8LL * a2 + 448);
  if ( (v10 & 3) != 1 )
  {
    goto LABEL_10;
  }
  v24 = *(_QWORD *)(a1 + 8LL * a2 + 448);
  LOWORD(v24) = v10 | 2;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8LL * a2 + 448), v24, v10) != v10 )
  {
    goto LABEL_10;
  }
  v11 = (unsigned __int64)(((unsigned int)RtlpHpLfhPerfFlags >> 7) & 1) << 6;
  v12 = (RtlpHpLfhPerfFlags & 0x20) != 0 ? *(unsigned __int8 *)(a1 + 64) : 1;
  v25 = v11 + 64;
  v13 = (v11 + 64) * v12;
  v14 = (unsigned __int8 *)((__int64 (__fastcall *)(_QWORD, unsigned __int64, __int64, __int64))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 40)))(
                             *(_QWORD *)a1,
                             v13 + v11 + 128,
                             a3,
                             65280LL);
  v15 = v14;
  if ( !v14 )
  {
    goto LABEL_10;
  }
  memset_thunk_772440563353939046(v14, 0, v13 + v11 + 128);
  RtlpHpLfhBucketInitialize(v15, v4);
  v8 = 0LL;
  if ( v12 )
  {
    v16 = a1 + 1472;
    v17 = 0;
    v18 = v11 + 64;
    v19 = &v15[v11 | 0x80];
    do
    {
      RtlpHpLfhSlotInitialize(&v19[v18 * v17], v15, a1);
      ++v15[1];
      v20 = *(unsigned __int8 *)(a1 + 64);
      v21 = (unsigned __int64)&v19[v18 * v17 - a1] >> 6;
      if ( v12 == (_DWORD)v20 )
      {
        *(_WORD *)(a1 + 2 * (v26 + ((unsigned __int64)v17 << 7)) + 1472) = v21;
      }
      else
      {
        v22 = a1 + 1472;
        if ( v16 < v16 + (v20 << 8) )
        {
          do
          {
            *(_WORD *)(v22 + 2 * v26) = v21;
            v22 += 256LL;
          }
          while ( v22 < v16 + ((unsigned __int64)*(unsigned __int8 *)(a1 + 64) << 8) );
          v18 = v25;
        }
      }
      ++v17;
    }
    while ( v17 < v12 );
    v8 = 0LL;
    v5 = v26;
  }
  *(_QWORD *)(a1 + 8 * v5 + 448) = v15;
LABEL_11:
  if ( (*(_QWORD *)(a1 + 8 * v5 + 448) & 1) == 0 )
  {
    return *(_QWORD *)(a1 + 8 * v5 + 448);
  }
  return v8;
}
