/*
 * XREFs of NtfsFreeBlackboxRegion @ 0x1400E0400
 * Callers:
 *     NtfsAllocBlackboxRegion @ 0x1400E01DC (NtfsAllocBlackboxRegion.c)
 *     NtfsPutBlackboxRecord @ 0x14026C060 (NtfsPutBlackboxRecord.c)
 *     NtfsRemoveBlackboxRecord @ 0x14026C238 (NtfsRemoveBlackboxRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteBlackboxRegion @ 0x140288B1C (NtfsWriteBlackboxRegion.c)
 */

__int64 __fastcall NtfsFreeBlackboxRegion(__int64 *P, unsigned __int16 a2, unsigned __int16 a3)
{
  __int64 *v5; // rbx
  unsigned __int16 *v6; // r12
  unsigned int v7; // esi
  __int64 v8; // r13
  unsigned __int16 *v9; // rdi
  __int64 v10; // rax
  __int64 *v11; // r12
  int v12; // r8d
  int v13; // edx
  unsigned __int16 v14; // dx
  __int64 v15; // rcx
  unsigned __int16 **v16; // rax
  __int64 *PoolWithTag; // rax
  __int64 v18; // rax
  char v20; // [rsp+20h] [rbp-48h]
  __int64 Src; // [rsp+30h] [rbp-38h] BYREF

  v5 = P;
  v6 = 0LL;
  v20 = 0;
  v7 = 0;
  if ( P )
  {
    a2 = *((_WORD *)P + 8);
    a3 = *((_WORD *)P + 9);
  }
  Src = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( a3 && a2 )
  {
    LODWORD(Src) = 0;
    HIDWORD(Src) = (unsigned __int16)(a3 + a2);
    if ( (unsigned __int16)(a3 + a2) >= (unsigned __int16)word_140099D98 )
      WORD2(Src) = 0;
    NtfsWriteBlackboxRegion(&Src);
    ExAcquireFastMutex(&FastMutex);
    v20 = 1;
    v10 = qword_140099DA0;
    v11 = &qword_140099DA0;
    while ( (__int64 *)v10 != &qword_140099DA0 )
    {
      if ( a2 < *(_WORD *)(v10 + 16) )
      {
        v9 = (unsigned __int16 *)v10;
        break;
      }
      v8 = v10;
      v10 = *(_QWORD *)v10;
    }
    if ( v8 )
    {
      v12 = *(unsigned __int16 *)(v8 + 16);
      v13 = *(unsigned __int16 *)(v8 + 18);
      if ( v12 + v13 == a2 )
      {
        v14 = a3 + v13;
        *(_WORD *)(v8 + 18) = v14;
        if ( v9 && v9[8] == v12 + v14 )
        {
          *(_WORD *)(v8 + 18) = v9[9] + v14;
          v15 = *(_QWORD *)v9;
          v16 = (unsigned __int16 **)*((_QWORD *)v9 + 1);
          if ( *(unsigned __int16 **)(*(_QWORD *)v9 + 8LL) == v9 && *v16 == v9 )
          {
            *v16 = (unsigned __int16 *)v15;
            *(_QWORD *)(v15 + 8) = v16;
            v6 = v9;
            goto LABEL_35;
          }
LABEL_30:
          __fastfail(3u);
        }
        goto LABEL_34;
      }
    }
    if ( v9 && v9[8] == a3 + a2 )
    {
      v9[8] = a2;
      v9[9] += a3;
LABEL_34:
      v6 = 0LL;
      goto LABEL_35;
    }
    if ( !v5 )
    {
      PoolWithTag = (__int64 *)ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x5846744Eu);
      v5 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v7 = -1073741670;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x4702AFu);
        goto LABEL_34;
      }
      *((_WORD *)PoolWithTag + 8) = a2;
      *((_WORD *)PoolWithTag + 9) = a3;
    }
    if ( v8 )
      v11 = (__int64 *)v8;
    v18 = *v11;
    if ( *(__int64 **)(*v11 + 8) != v11 )
      goto LABEL_30;
    *v5 = v18;
    v5[1] = (__int64)v11;
    *(_QWORD *)(v18 + 8) = v5;
    *v11 = (__int64)v5;
    v5 = 0LL;
    goto LABEL_34;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x47025Au);
LABEL_35:
  if ( v20 )
    ExReleaseFastMutex(&FastMutex);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return v7;
}
