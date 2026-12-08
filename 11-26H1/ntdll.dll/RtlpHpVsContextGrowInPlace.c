/*
 * XREFs of RtlpHpVsContextGrowInPlace
 * Callers:
 *     RtlpHpSegReAlloc
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsChunkSetUnusedBytes
 *     RtlpHpVsChunkSplit
 *     RtlpLogHeapFailure
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpVsContextGrowInPlace(__int64 a1, _WORD *a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v5; // rbx
  _DWORD *v8; // r15
  int v9; // eax
  int v10; // r9d
  int v11; // ecx
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // r9
  int v16; // eax
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  int v19; // ecx
  unsigned int v20; // edx
  __int64 v22; // rdi
  __int64 v23; // r9
  int v24; // ecx
  unsigned int v25; // edx
  PRTL_SRWLOCK SRWLock[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v27; // [rsp+40h] [rbp-38h]
  unsigned int v28; // [rsp+80h] [rbp+8h]
  __int64 v29; // [rsp+80h] [rbp+8h]
  unsigned __int64 v30; // [rsp+90h] [rbp+18h]

  v5 = a3;
  *(_OWORD *)SRWLock = 0LL;
  v27 = 0LL;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
  {
    return 0LL;
  }
  if ( ((a2[16] ^ 0x2BED) & 0x7FFF) != (a2[18] & 0x7FFF) )
  {
    v22 = *(_QWORD *)(a1 + 8) ^ a1;
    a3 = (unsigned __int64)a2;
    v23 = 0LL;
    v24 = 18;
LABEL_24:
    RtlpLogHeapFailure(v24, v22, a3, v23, 0LL, 0LL);
    return 0LL;
  }
  v8 = (_DWORD *)(a3 - 16);
  v30 = (a3 - 16) ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a3 - 16);
  if ( !BYTE6(v30) )
  {
    v22 = *(_QWORD *)(a1 + 8) ^ a1;
    v23 = a3 - 16;
    v24 = 8;
    goto LABEL_24;
  }
  v9 = *(_DWORD *)(a4 + 32);
  v10 = *(_DWORD *)(a4 + 24);
  v11 = v9 + 2;
  if ( v10 == v9 )
  {
    v11 = v9;
  }
  v12 = 0;
  v13 = (*(_BYTE *)(a1 + 4) & 1) + 1 + ((unsigned int)(v11 + 15) >> 4);
  if ( WORD1(v30) <= v13 )
  {
    v12 = v13 - WORD1(v30);
  }
  v28 = v12;
  if ( v12 )
  {
    v14 = (unsigned __int64)(unsigned __int16)a2[17] << 6;
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      SRWLock[1] = (PRTL_SRWLOCK)(a1 + (v14 | 8));
      RtlAcquireSRWLockExclusive(SRWLock[1]);
      v12 = v28;
    }
    v15 = v5 + 16LL * WORD1(v30) - 16;
    if ( v15 >= (unsigned __int64)&a2[8 * (unsigned __int16)a2[16] + 24]
      || (unsigned __int8)((RtlpHpHeapGlobals ^ *(_QWORD *)v15 ^ v15) >> 48)
      || ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v15 ^ (unsigned int)v15) >> 16 < v12
      || (v16 = RtlpHpVsChunkSplit(a1, v14 + a1, (__int64)a2, v15, v12, (__int64)SRWLock)) == 0 )
    {
      v5 = 0LL;
    }
    else
    {
      *(_WORD *)(v5 - 14) = WORD1(RtlpHpHeapGlobals) ^ WORD1(v8) ^ (WORD1(v30) + v16);
      v17 = 16LL * (((unsigned int)v8 ^ (unsigned int)RtlpHpHeapGlobals ^ *v8) >> 16);
      v18 = v17 + v5 - 16;
      if ( v18 < (unsigned __int64)&a2[8 * (unsigned __int16)a2[16] + 24] )
      {
        LODWORD(v29) = 0;
        HIDWORD(v29) = (unsigned __int16)(WORD1(v30) + v16);
        *(_WORD *)(v17 + v5 - 12) = (RtlpHpHeapGlobals ^ v29 ^ v18) >> 32;
      }
      v19 = *(_DWORD *)(v5 - 8);
      v20 = 16 * (WORD1(v30) + v16) - 16;
      if ( *(_QWORD *)(a4 + 24) >= (unsigned __int64)v20 )
      {
        *(_DWORD *)(v5 - 8) = v19 & 0xFFFFFEFF;
      }
      else
      {
        *(_DWORD *)(v5 - 8) = v19 | 0x100;
        RtlpHpVsChunkSetUnusedBytes(v5, v20, v20 - *(_DWORD *)(a4 + 24));
      }
    }
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(SRWLock[1]);
    }
  }
  else
  {
    v25 = 16 * WORD1(v30) - 16;
    if ( v25 == v10 )
    {
      *(_DWORD *)(v5 - 8) &= ~0x100u;
    }
    else
    {
      RtlpHpVsChunkSetUnusedBytes(v5, v25, v25 - v10);
    }
  }
  return v5;
}
