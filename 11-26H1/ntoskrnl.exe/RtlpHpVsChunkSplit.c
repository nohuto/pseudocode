/*
 * XREFs of RtlpHpVsChunkSplit
 * Callers:
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsSlotAllocate
 * Callees:
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsChunkFree
 *     RtlpHpVsFreeChunkRemove
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlpHpVsSubsegmentFree
 */

__int64 __fastcall RtlpHpVsChunkSplit(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned __int64 a3,
        ULONG_PTR a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v10; // edx
  unsigned int v11; // r9d
  unsigned int v12; // ebp
  unsigned int v13; // r12d
  unsigned int v14; // r9d
  int v15; // eax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rsi
  unsigned int v18; // esi
  unsigned int v19; // ebp
  ULONG_PTR v20; // r9
  unsigned __int64 v21; // rdx
  ULONG_PTR v22; // rdi
  unsigned __int64 v24; // rax
  int v25; // ecx
  int v26; // eax
  __int64 v27; // [rsp+90h] [rbp+18h]
  __int64 v28; // [rsp+90h] [rbp+18h]
  __int64 v29; // [rsp+90h] [rbp+18h]

  v27 = a4 ^ RtlpHpHeapGlobals ^ *(_QWORD *)a4;
  RtlpHpVsFreeChunkRemove((__int64)a1, (_RTL_RB_TREE *)a2, a3, a4);
  v10 = a5;
  v11 = WORD1(v27) - a5;
  if ( WORD1(v27) != a5 && (a1[4] & 1) != 0 )
  {
    v24 = (((a4 + 16LL * a5 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (a4 + 16LL * a5)) >> 4;
    v25 = 16 * v24;
    if ( (unsigned int)(16 * v24) < 0x20 )
    {
      v10 = v24 + a5;
      v11 -= v24;
    }
    else if ( (v25 & 0xFFFFFFC0) == 0 && v25 != 32 )
    {
      v10 = a5 + 1;
      --v11;
    }
  }
  v12 = v11 + v10;
  if ( 16 * v11 >= 0x20 )
  {
    v12 = v10;
  }
  v13 = 0;
  if ( 16 * v11 >= 0x20 )
  {
    v13 = v11;
  }
  v14 = (unsigned int)(a4 - a3) >> 12;
  *(_BYTE *)(a4 + 6) = BYTE6(a4) ^ BYTE6(RtlpHpHeapGlobals) ^ 1;
  *(_DWORD *)(a4 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ v14 ^ a4);
  v15 = 16 * v12 + 32;
  if ( !v13 )
  {
    v15 = 16 * v12;
  }
  v16 = 0xFFFFFFFFFFFFFFFFuLL >> (63 - (unsigned __int8)((unsigned __int64)(unsigned int)(a4 - a3 + v15 - 1) >> 12));
  v17 = (-1LL << v14) & v16 & ((-1LL << v14) & v16 ^ *(_QWORD *)(a3 + 16));
  if ( v17 )
  {
    *(_DWORD *)(a4 + 8) |= 0x200u;
    if ( (a1[5] & 1) == 0 )
    {
      RtlpHpReleaseQueuedLockExclusive(a1[3], a6);
    }
    v26 = RtlpHpVsSubsegmentCommitPages((__int64)a1, a3, v17, __popcnt(v17), 1);
    v18 = 0;
    if ( v26 >= 0 )
    {
      v18 = v12;
    }
    v19 = v13 + v12;
    if ( v26 >= 0 )
    {
      v19 = v13;
    }
    if ( (a1[5] & 1) == 0 )
    {
      RtlpHpAcquireQueuedLockExclusive((struct _KTHREAD *)(a2 + 8), a1[3], a6);
    }
    *(_DWORD *)(a4 + 8) &= ~0x200u;
  }
  else
  {
    v18 = v12;
    v19 = v13;
  }
  *(_WORD *)(a4 + 2) = WORD1(a4) ^ WORD1(RtlpHpHeapGlobals) ^ v18;
  if ( v19 )
  {
    v20 = a4 + 16LL * v18;
    v28 = 0LL;
    if ( v18 )
    {
      WORD2(v28) = v18;
    }
    else
    {
      WORD2(v28) = (RtlpHpHeapGlobals ^ *(_QWORD *)v20 ^ v20) >> 32;
    }
    WORD1(v28) = v19;
    BYTE6(v28) = 1;
    *(_QWORD *)v20 = v28 ^ RtlpHpHeapGlobals ^ v20;
    v21 = 16 * (v18 + (unsigned __int64)v19);
    *(_DWORD *)(v20 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ v20 ^ ((unsigned int)(v20 - a3) >> 12));
    if ( v21 + a4 < a3 + 16LL * *(unsigned __int16 *)(a3 + 32) + 48 )
    {
      v29 = 0LL;
      WORD2(v29) = v19;
      *(_WORD *)((v21 | 4) + a4) = (RtlpHpHeapGlobals ^ v29 ^ (v21 + a4)) >> 32;
    }
    v22 = RtlpHpVsChunkFree((__int64)a1, (_RTL_RB_TREE *)a2, a3, v20, 0, a6);
    if ( v22 )
    {
      if ( (a1[5] & 1) == 0 )
      {
        RtlpHpReleaseQueuedLockExclusive(a1[3], a6);
      }
      RtlpHpVsSubsegmentFree((__int64)a1, v22);
      if ( (a1[5] & 1) == 0 )
      {
        RtlpHpAcquireQueuedLockExclusive((struct _KTHREAD *)(a2 + 8), a1[3], a6);
      }
    }
  }
  return v18;
}
