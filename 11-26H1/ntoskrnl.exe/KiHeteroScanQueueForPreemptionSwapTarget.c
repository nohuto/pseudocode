/*
 * XREFs of KiHeteroScanQueueForPreemptionSwapTarget
 * Callers:
 *     KiCheckPreferredHeteroProcessor
 *     KiHeteroAttemptPreemptionSwapOnSubNode
 * Callees:
 *     __security_check_cookie
 *     KiFindBiasedProcessorIndex
 *     KiHeteroComputeThreadImportance
 *     KiHeteroIsSwapBeneficialForPerformance
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KiHeteroScanQueueForPreemptionSwapTarget(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v7; // rdi
  __int64 v9; // r15
  unsigned int v10; // r14d
  __int64 v11; // r12
  unsigned __int16 v12; // r8
  __int64 v13; // r15
  unsigned int v14; // r9d
  __int64 v15; // r10
  __int64 v16; // rbx
  unsigned int v17; // esi
  __int64 v18; // rdi
  __int64 v19; // r8
  char v21; // dl
  __int64 v22; // rcx
  unsigned __int8 v23; // r9
  unsigned __int8 v24; // dl
  char v25; // r9
  unsigned __int64 v26; // r8
  int v27; // eax
  unsigned int i; // r8d
  __int16 v29; // ax
  __int64 v30; // r9
  __int16 v31; // r10
  unsigned __int16 v32; // [rsp+20h] [rbp-B1h]
  int v33; // [rsp+24h] [rbp-ADh]
  __int16 v34; // [rsp+28h] [rbp-A9h]
  char v35; // [rsp+2Ah] [rbp-A7h]
  __int64 v36; // [rsp+30h] [rbp-A1h]
  __int64 v37; // [rsp+38h] [rbp-99h]
  __int64 v38; // [rsp+40h] [rbp-91h]
  __int64 v39; // [rsp+48h] [rbp-89h]
  _BYTE v40[128]; // [rsp+50h] [rbp-81h] BYREF

  v5 = *(unsigned __int8 *)(a1 + 704);
  v7 = *(unsigned __int8 *)(a1 + 705);
  v9 = *(_QWORD *)(a1 + 712);
  v36 = a1;
  v39 = a2;
  v37 = a3;
  v38 = v7;
  RtlCopyVolatileMemory(&v40[v7 + 64], (const volatile void *)(a1 + 576), v5);
  RtlCopyVolatileMemory(&v40[v7], (const volatile void *)(a1 + 640), v5);
  v10 = v7 + v5;
  v11 = 0LL;
  v12 = -1;
  if ( (unsigned int)v7 < (unsigned int)v7 + v5 )
  {
    v13 = a4 & v9;
    v14 = v7;
    v15 = (unsigned int)v7;
    do
    {
      if ( (v13 & (1LL << v14)) != 0 )
      {
        v21 = v40[v15 + 64];
        if ( v21 >= 0 && (v21 & 0x7F) <= *(char *)a5 )
        {
          v22 = v40[v15] & 7;
          if ( (unsigned int)(v22 - 5) <= 1 || (unsigned int)v22 <= 2 )
          {
            v33 = 33752069;
            v34 = 6;
            v35 = 1;
            HIBYTE(v32) = *((_BYTE *)&v33 + v22);
            if ( (KiHeteroSchedulerOptionsMask & 8) != 0 && (KiHeteroSchedulerOptions & 8) != 0 )
            {
              LOBYTE(v32) = v21 & 0x7F;
            }
            else
            {
              LOBYTE(v32) = 0;
            }
            if ( v32 <= *(_WORD *)(a5 + 18) )
            {
              v11 |= 1LL << v14;
              if ( v32 < v12 )
              {
                v12 = v32;
              }
            }
          }
        }
      }
      ++v14;
      ++v15;
    }
    while ( v14 < v10 );
  }
  if ( !v11 )
  {
    return 0LL;
  }
  if ( v12 == *(_WORD *)(a5 + 18) )
  {
    if ( !KiHgsPlusEnabled )
    {
      return 0LL;
    }
    v16 = 0LL;
    v17 = v7;
    if ( (unsigned int)v7 < v10 )
    {
      v18 = v36;
      v19 = v37;
      do
      {
        if ( (v11 & (1LL << v17)) != 0 )
        {
          v23 = *(_BYTE *)(a5 + 16);
          v24 = (v40[v17] >> 3) & 7;
          if ( v24 != v23
            && KiHeteroIsSwapBeneficialForPerformance(
                 KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * *(unsigned __int16 *)(v18 + 710) + v17)],
                 v24,
                 v19,
                 v23) )
          {
            v16 |= 1LL << v17;
          }
        }
        ++v17;
      }
      while ( v17 < v10 );
      LODWORD(v7) = v38;
    }
  }
  else
  {
    v16 = 0LL;
    for ( i = v7; i < v10; ++i )
    {
      if ( (v11 & (1LL << i)) != 0 )
      {
        v29 = KiHeteroComputeThreadImportance(v40[i] & 7, v40[i + 64] & 0x7F);
        if ( v29 != v31 )
        {
          v16 |= v30;
        }
      }
    }
  }
  if ( !v16 )
  {
    return 0LL;
  }
  v25 = 63;
  v26 = 0LL;
  while ( (unsigned int)v7 < v10 )
  {
    if ( (v16 & (1LL << v7)) != 0 )
    {
      v27 = v40[(unsigned int)v7 + 64] & 0x7F;
      if ( v27 >= v25 )
      {
        if ( v27 == v25 )
        {
          v26 |= 1LL << v7;
        }
      }
      else
      {
        v26 = 1LL << v7;
        v25 = v40[(unsigned int)v7 + 64] & 0x7F;
      }
    }
    LODWORD(v7) = v7 + 1;
  }
  return KiProcessorBlock[(unsigned int)KiFindBiasedProcessorIndex(
                                          *(unsigned __int16 *)(v36 + 710),
                                          *(unsigned __int8 *)(v39 + 209),
                                          v26)];
}
