/*
 * XREFs of KiAllocateIdleSearchStructures
 * Callers:
 *     KiAllocateAndStartBootProcessorSchedulerStructures
 *     KiAllocateProcessorSchedulerStructures
 * Callees:
 *     ExAllocatePool3
 *     memset_0
 */

__int64 __fastcall KiAllocateIdleSearchStructures(__int64 a1)
{
  unsigned int v2; // edi
  POOL_NODE_REQUIREMENT v3; // r15d
  __int64 v4; // rsi
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  __int64 v7; // rcx
  unsigned int i; // ebx
  __int64 v10; // r14
  unsigned int v11; // edi
  __int64 v12; // r12
  _WORD *v13; // rax
  _WORD *v14; // rsi
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF
  __int16 v16; // [rsp+90h] [rbp+48h]
  __int16 v17; // [rsp+92h] [rbp+4Ah]

  v16 = 1;
  v17 = KiSubNodeCount - 1;
  v2 = 0;
  v3 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 138LL) | 0x80000000;
  while ( v2 < 2 )
  {
    v4 = (unsigned __int16)*(&v16 + v2);
    if ( !(_WORD)v4 )
    {
      break;
    }
    ExtendedParameters = 0LL;
    *(_BYTE *)&ExtendedParameters.0 = 3;
    *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
    ExtendedParameters.PreferredNode = v3;
    v5 = ExAllocatePool3(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 34 * v4 + 1064, 'GSiK', &ExtendedParameters, 1u);
    v6 = v5;
    if ( !v5 )
    {
      return 3221225626LL;
    }
    memset_0(v5, 0, 34 * v4 + 1064);
    v7 = v6[4] & 0x7F;
    *(_QWORD *)v6 = 0LL;
    *((_WORD *)v6 + 528) = v4;
    *((_QWORD *)v6 + 2) = v7 | 0x80;
    *((_WORD *)v6 + 530) = 64;
    *(_QWORD *)(a1 + 8LL * v2++ + 38088) = v6;
  }
  for ( i = 0; i < 2; ++i )
  {
    v10 = i;
    v11 = (unsigned __int16)*(&v16 + i);
    if ( !(_WORD)v11 )
    {
      break;
    }
    ExtendedParameters = 0LL;
    *(_BYTE *)&ExtendedParameters.0 = 3;
    *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
    v12 = 32LL * v11;
    ExtendedParameters.PreferredNode = v3;
    v13 = ExAllocatePool3(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v12 + 16, 'GSiK', &ExtendedParameters, 1u);
    v14 = v13;
    if ( !v13 )
    {
      return 3221225626LL;
    }
    memset_0(v13, 0, v12 + 16);
    v14[4] = v11;
    *(_QWORD *)(a1 + 8 * v10 + 38120) = v14;
  }
  return 0LL;
}
