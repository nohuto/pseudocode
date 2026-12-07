/*
 * XREFs of KiHeteroSelectIdleProcessorFromSubNode
 * Callers:
 *     KiHeteroSelectIdleProcessorFromNode
 * Callees:
 *     KiFindBiasedProcessorIndex
 *     KiHeteroIdleSetReduction
 */

__int64 __fastcall KiHeteroSelectIdleProcessorFromSubNode(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5,
        int a6)
{
  __int64 v6; // rax
  __int64 v8; // r10
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r11
  __int64 v13; // rdx
  unsigned __int64 v14; // r8
  __int64 v15; // r11
  int v16; // ebx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // rdx
  __int64 v22; // rbx
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // rcx
  int v26; // r10d
  int i; // edx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-30h]
  unsigned __int64 v31; // [rsp+40h] [rbp-28h]

  v6 = *(unsigned __int16 *)(a2 + 136);
  v8 = a2;
  if ( (unsigned __int16)v6 >= *a4 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)&a4[4 * v6 + 4];
  }
  if ( (v10 & *(_QWORD *)(a2 + 128)) == 0 )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)(a2 + 192);
  v12 = *(_QWORD *)(v11
                  + 24LL
                  * (*(unsigned __int8 *)(a5 + 16)
                   + (unsigned int)*(unsigned __int8 *)(a2 + 185) * (*(_DWORD *)(a5 + 8) + 2 * *(_DWORD *)(a5 + 4)))
                  + 8);
  v13 = *(_QWORD *)(v11
                  + 24LL
                  * (*(unsigned __int8 *)(a5 + 16)
                   + (unsigned int)*(unsigned __int8 *)(a2 + 185) * (*(_DWORD *)(a5 + 8) + 2 * *(_DWORD *)(a5 + 4))));
  v14 = v10 & *(_QWORD *)(v11
                        + 24LL
                        * (*(unsigned __int8 *)(a5 + 16)
                         + (unsigned int)*(unsigned __int8 *)(v8 + 185)
                         * (*(_DWORD *)(a5 + 8) + 2 * *(_DWORD *)(a5 + 4)))
                        + 16);
  if ( v14 )
  {
    v15 = *(_QWORD *)(v11
                    + 24LL
                    * (*(unsigned __int8 *)(a5 + 16)
                     + (unsigned int)*(unsigned __int8 *)(v8 + 185) * (*(_DWORD *)(a5 + 8) + 2 * *(_DWORD *)(a5 + 4)))
                    + 16) & v12;
    v16 = 0;
    v17 = v10 & v15;
    if ( (v10 & v15) != 0 )
    {
      v18 = v10 & v15 & v13;
      if ( !v18 )
      {
        v18 = v10 & v15;
      }
    }
    else
    {
      v17 = v14;
      v18 = v14;
    }
  }
  else
  {
    v16 = 1;
    v14 = *(_QWORD *)(v8 + 128) & v10;
    v17 = v14;
    v18 = v14;
  }
  v19 = *(_QWORD *)(v8 + 8);
  v29 = v18;
  v20 = *(_DWORD *)(a5 + 20);
  v30 = v17;
  v31 = v14;
  if ( a6 > v20 )
  {
    v20 = a6;
  }
  v21 = v19 & *(_QWORD *)(v8 + 8LL * v20 + 16);
  if ( (v14 & v21) == 0 && !v16 && (*(_QWORD *)(v8 + 80) & v14) == 0 )
  {
    v14 = *(_QWORD *)(v8 + 128) & v10;
    v31 = v14;
    v30 = v14;
    v29 = v14;
  }
  v22 = v21 & v14;
  if ( (v21 & v14) == 0 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)(a3 + 192) != v8 )
  {
    a3 = KiProcessorBlock[(unsigned int)KiFindBiasedProcessorIndex(
                                          *(unsigned __int16 *)(v8 + 136),
                                          *(unsigned __int8 *)(a3 + 209),
                                          v14)];
  }
  v24 = KiHeteroIdleSetReduction(v8, (_QWORD *)a3, v22, a5, &v29);
  if ( (KiHeteroSchedulerOptionsMask & 4) != 0 )
  {
    if ( (KiHeteroSchedulerOptions & 4) == 0 )
    {
      goto LABEL_20;
    }
  }
  else if ( (KiDynamicHeteroCpuPolicyMask & 0x10) == 0 )
  {
LABEL_20:
    _BitScanForward64(&v25, __ROR8__(v24, *(_BYTE *)(a3 + 209)));
    return KiProcessorBlock[*((unsigned int *)qword_140F27D28
                            + 64 * *(unsigned __int8 *)(a3 + 208)
                            + (((unsigned __int8)v25 + *(_BYTE *)(a3 + 209)) & 0x3F))];
  }
  v26 = 0;
  for ( i = ((*(_QWORD *)(a1 + 72) >> KiFavoredCoreCycleTimeBits) + (unsigned __int64)*(unsigned __int8 *)(a3 + 209))
          % (unsigned int)__popcnt(v24)
          + 1; i; --i )
  {
    _BitScanForward64(&v28, v24);
    v26 += v28 + 1;
    v24 >>= (unsigned __int8)v28 + 1;
  }
  return KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * *(unsigned __int8 *)(a3 + 208) + v26 - 1)];
}
