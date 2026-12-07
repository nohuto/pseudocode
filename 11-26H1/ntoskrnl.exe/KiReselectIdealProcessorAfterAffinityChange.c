/*
 * XREFs of KiReselectIdealProcessorAfterAffinityChange
 * Callers:
 *     KiComputeThreadAffinity
 *     KiSetUserAffinityThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KiReselectIdealProcessorAfterAffinityChange(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r9
  unsigned int i; // ecx
  __int64 v13; // rdi
  __int16 v14; // cx
  __int64 v15; // rbx
  __int64 v16; // r10
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 j; // r8
  __int64 k; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 result; // rax
  unsigned __int64 v24; // rax
  _QWORD v25[7]; // [rsp+0h] [rbp-38h]

  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 184LL);
  v25[0] = *(_QWORD *)(a3 + 36656);
  v25[1] = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 128LL);
  v7 = *(unsigned __int16 *)(a2 + 8);
  if ( (unsigned __int16)v7 >= *(_WORD *)(v6 + 208) )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = *(_QWORD *)(v6 + 8 * v7 + 216);
  }
  v9 = *(_QWORD *)a2;
  v25[2] = v8;
  v10 = 4 * v7;
  v11 = v9 & ~KiGroupBlock[4 * v7 + 3];
  if ( !v11 )
  {
    v11 = v9;
  }
  if ( (KiCacheAwareScheduling & 4) != 0 )
  {
    for ( i = 0; i < 3; ++i )
    {
      if ( (v25[i] & v11) != 0 )
      {
        v11 &= v25[i];
        break;
      }
    }
  }
  v13 = KiGroupBlock[v10 + 2];
  v14 = *a4 & 0x3F;
  v15 = KiGroupBlock[v10];
  if ( ((1LL << (*a4 & 0x3F)) & v15) != 0 )
  {
    v16 = 1LL << (*a4 & 0x3F);
  }
  else
  {
    _BitScanForward64(&v24, __ROR8__(v15, v14));
    v16 = 1LL << ((unsigned __int8)v24 + (unsigned __int8)v14);
  }
  v17 = v13;
  v18 = ~v15;
  for ( j = v13 & v15; (v16 & j) == 0; j = v17 & ~v18 )
  {
    v18 |= v17;
    v17 *= 2LL;
  }
  for ( k = j & ~(v16 | (v16 - 1)); (k & v11) == 0; k = v17 & ~v18 )
  {
    v18 |= v17;
    if ( (~v18 & v15) != 0 )
    {
      v17 *= 2LL;
    }
    else
    {
      v17 = v13;
      v18 = ~v15;
    }
  }
  _BitScanForward64((unsigned __int64 *)&v21, v11 & k);
  *a4 = (unsigned __int8)v21;
  v22 = *(unsigned __int16 *)(a2 + 8);
  if ( !(_WORD)v22 && !(_BYTE)v21 )
  {
    return 0LL;
  }
  if ( (unsigned __int16)v22 >= (unsigned __int16)KiActiveGroups || (unsigned __int8)v21 >= 0x40u )
  {
    return 0xFFFFFFFFLL;
  }
  result = *((unsigned int *)qword_140F27D28 + 64 * v22 + (unsigned __int8)v21);
  if ( !(_DWORD)result )
  {
    return 0xFFFFFFFFLL;
  }
  return result;
}
