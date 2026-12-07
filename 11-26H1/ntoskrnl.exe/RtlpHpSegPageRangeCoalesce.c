/*
 * XREFs of RtlpHpSegPageRangeCoalesce
 * Callers:
 *     RtlpHpSegContextCompact
 *     RtlpHpSegPageRangeShrink
 * Callees:
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpSegLockAcquire
 *     RtlpHpSegPageRangeCommit
 *     RtlRbRemoveNode
 */

__int64 __fastcall RtlpHpSegPageRangeCoalesce(__int64 a1, __int64 a2, int a3, unsigned __int8 *a4)
{
  volatile signed __int64 *v5; // r14
  __int64 v9; // rsi
  __int64 v10; // rdx
  int v11; // r8d
  __int64 v12; // rbp
  __int64 v13; // r14
  __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rbp
  __int64 v18; // rcx
  unsigned __int16 v20; // ax
  char v21; // r8
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  int v24; // [rsp+80h] [rbp+8h] BYREF

  v5 = (volatile signed __int64 *)(a1 + 64);
  while ( 1 )
  {
    v9 = 0LL;
    v10 = (a2 - (a2 & *(_QWORD *)a1)) >> 5;
    v11 = HIBYTE(*(_DWORD *)(a2 + 28));
    v12 = (unsigned __int16)~*(_WORD *)(a2 + 28);
    if ( (unsigned int)(v10 + v11) < 0x100 )
    {
      v9 = a2 + 32LL * (unsigned __int8)v11;
      if ( (*(_BYTE *)(v9 + 24) & 1) != 0 )
      {
        v9 = 0LL;
      }
    }
    if ( (unsigned int)v10 > *(unsigned __int8 *)(a1 + 10) )
    {
      v13 = a2 - 32;
      if ( (*(_BYTE *)(a2 - 8) & 2) == 0 )
      {
        v13 -= 32LL * *(unsigned __int8 *)(a2 - 6);
      }
      if ( (*(_BYTE *)(v13 + 24) & 1) == 0 )
      {
        RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 96), (PRTL_BALANCED_NODE)v13);
        *(_OWORD *)v13 = 0LL;
        *(_QWORD *)(v13 + 16) = 0LL;
        v23 = ~(unsigned __int16)*(_DWORD *)(v13 + 28);
        *(_DWORD *)v13 = -857879331;
        _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 16), -(__int64)v23);
        *(_BYTE *)(v13 + 31) += *(_BYTE *)(a2 + 31);
        v12 = (unsigned int)v12 + (unsigned __int16)~*(_WORD *)(v13 + 28);
        *(_WORD *)(v13 + 28) = ~(_WORD)v12;
        *(_BYTE *)(a2 + 24) &= (*(_BYTE *)(a2 + 31) <= 1u) - 4;
        a2 = v13;
        *(_BYTE *)(v13 + 32LL * ((unsigned int)*(unsigned __int8 *)(v13 + 31) - 1) + 26) = *(_BYTE *)(v13 + 31) - 1;
      }
      v5 = (volatile signed __int64 *)(a1 + 64);
    }
    *(_BYTE *)(a2 + 24) |= 0x21u;
    if ( v9 )
    {
      RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 96), (PRTL_BALANCED_NODE)v9);
      *(_OWORD *)v9 = 0LL;
      *(_QWORD *)(v9 + 16) = 0LL;
      v20 = ~(unsigned __int16)*(_DWORD *)(v9 + 28);
      *(_DWORD *)v9 = -857879331;
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 16), -(__int64)v20);
      if ( *(_BYTE *)(a2 + 31) != 1 )
      {
        *(_BYTE *)(((32LL * ((unsigned int)*(unsigned __int8 *)(a2 + 31) - 1)) | 0x18) + a2) = *(_BYTE *)(32LL * ((unsigned int)*(unsigned __int8 *)(a2 + 31) - 1) + a2 + 24) & 0xFE;
      }
      *(_BYTE *)(a2 + 31) += *(_BYTE *)(v9 + 31);
      v12 = (unsigned __int16)~*(_WORD *)(v9 + 28) + (unsigned int)v12;
      *(_WORD *)(a2 + 28) = ~(_WORD)v12;
      *(_BYTE *)(v9 + 24) &= ~2u;
      v21 = *(_BYTE *)(a2 + 31) - 1;
      v22 = 32LL * ((unsigned int)*(unsigned __int8 *)(a2 + 31) - 1);
      *(_BYTE *)((v22 | 0x18) + a2) = *(_BYTE *)(v22 + a2 + 24) | 1;
      *(_BYTE *)(v22 + a2 + 26) = v21;
    }
    if ( !(_DWORD)v12 )
    {
      break;
    }
    if ( !a3 && (*(_BYTE *)(a1 + 13) & 8) == 0 )
    {
      v14 = *(__int16 *)(a1 + 22);
      v15 = *(_QWORD *)(v14 + a1 + 8) >> *(_BYTE *)(a1 + 11);
      if ( v15 <= 8 )
      {
        v15 = 8LL;
      }
      v16 = *(_QWORD *)(v14 + a1 + 8) >> *(_BYTE *)(a1 + 12);
      if ( v16 <= 8 )
      {
        v16 = 8LL;
      }
      v17 = *(_QWORD *)(v14 + a1 + 16) + *(_QWORD *)(v14 + a1 + 24) + v12;
      if ( v17 <= v15 || (int)RtlpHpEnvCompactionSchedule(*(_QWORD *)(a1 + 56)) >= 0 && v17 <= v16 )
      {
        break;
      }
    }
    RtlpHpReleaseLockExclusive(v5, *(_BYTE *)(a1 + 40) & 1, *a4);
    RtlpHpSegPageRangeCommit(a1, a2, 0, -(*(unsigned __int8 *)(a2 + 31) << *(_BYTE *)(a1 + 9)), 0, &v24);
    *a4 = RtlpHpSegLockAcquire(a1);
    *(_BYTE *)(a2 + 24) &= ~0x20u;
  }
  v18 = 32LL * ((unsigned int)*(unsigned __int8 *)(a2 + 31) - 1);
  *(_BYTE *)((v18 | 0x18) + a2) = *(_BYTE *)(v18 + a2 + 24) & 0xFE;
  *(_BYTE *)(a2 + 24) &= 0xDEu;
  return a2;
}
