/*
 * XREFs of MiQueryVaPhysicalContiguity
 * Callers:
 *     MiProcessVaContiguityInformation
 *     MiQueryMemoryPhysicalContiguity
 * Callees:
 *     KeShouldYieldProcessor
 *     MiCheckContiguityTradeEligible
 *     MiGetNextPageTable
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiQueryVaPhysicalContiguity(__int64 a1, unsigned __int64 a2, int a3, char a4)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r13
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  int v10; // r12d
  int v11; // r15d
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r13
  unsigned __int64 NextPageTable; // rax
  unsigned __int64 v16; // r9
  int v17; // r8d
  int v18; // r8d
  unsigned __int64 v19; // rcx
  __int64 i; // rbx
  unsigned __int64 v21; // rax
  __int64 v22; // rax
  const __m128i *v23; // rbp
  bool v24; // zf
  __int64 v25; // rdx
  int v27; // [rsp+30h] [rbp-88h] BYREF
  int v28; // [rsp+34h] [rbp-84h]
  int v29; // [rsp+38h] [rbp-80h]
  __int64 v30; // [rsp+40h] [rbp-78h]
  __int64 v31; // [rsp+48h] [rbp-70h]
  unsigned __int64 v32; // [rsp+50h] [rbp-68h]
  __int64 v33; // [rsp+58h] [rbp-60h]
  __int64 v34; // [rsp+60h] [rbp-58h]
  int v36; // [rsp+C8h] [rbp+10h]
  char v37; // [rsp+D0h] [rbp+18h]
  int v39; // [rsp+D8h] [rbp+20h]

  v4 = a1;
  v5 = MiPageSizes[a3];
  v27 = 0;
  v6 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = (((a2 - 1 + (v5 << 12)) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v36 = 0;
  v8 = 1;
  v30 = 0LL;
  v32 = v7;
  v31 = -1LL;
  v9 = 0LL;
  v29 = a4 & 1;
  v10 = 0;
  v11 = 0;
  v37 = MiLockWorkingSetShared(a1);
  v33 = 0LL;
  v12 = a4 & 2;
  v34 = v5 - 1;
  v39 = v12;
  while ( 1 )
  {
    v13 = 0xFFFFDE0000000000uLL;
    if ( v6 > v7 )
    {
      break;
    }
    v14 = 1LL;
    if ( v9 )
    {
      if ( (v6 & 0xFFF) != 0 )
      {
        goto LABEL_19;
      }
      MiUnlockPageTableInternal(v4, v9);
      v9 = 0LL;
    }
    NextPageTable = MiGetNextPageTable(v6, v32, v37, 1, &v27);
    if ( !NextPageTable )
    {
      goto LABEL_42;
    }
    v13 = (unsigned int)v27;
    v9 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    if ( v27 )
    {
      v30 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v16 = v30;
      v17 = 1;
      if ( v27 > 1 )
      {
        do
        {
          v9 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v16 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          ++v17;
        }
        while ( v17 < v27 );
        v30 = v16;
      }
      v9 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    else
    {
      v16 = v30;
    }
    if ( NextPageTable != v6 )
    {
LABEL_42:
      v10 = 1;
      break;
    }
    if ( v27 )
    {
      v18 = 0;
      v19 = (unsigned __int64)((__int64)((v6 << 25) - v33) >> 16) >> 12;
      for ( i = (*(_QWORD *)v16 >> 12) & 0xFFFFFFFFFFLL; v18 < v27; i += v22 )
      {
        ++v18;
        v21 = v19 & 0x1FF;
        v19 >>= 9;
        v22 = v14 * v21;
        v14 <<= 9;
      }
      v11 = 1;
      v14 -= i & (v14 - 1);
      goto LABEL_30;
    }
    v12 = v39;
    v13 = 0xFFFFDE0000000000uLL;
LABEL_19:
    if ( (*(_QWORD *)v6 & 1) != 0 )
    {
      i = (*(_QWORD *)v6 >> 12) & 0xFFFFFFFFFFLL;
      v28 = 0;
      v23 = (const __m128i *)(48 * i - 0x220000000000LL);
    }
    else
    {
      if ( (*(_QWORD *)v6 & 0xC00LL) != 0x800 )
      {
        goto LABEL_42;
      }
      if ( v12 )
      {
        goto LABEL_42;
      }
      v23 = (const __m128i *)MiLockTransitionLeafPageEx(v6, 0LL, 0LL);
      if ( !v23 )
      {
        goto LABEL_42;
      }
      v28 = 1;
      i = (__int64)v23[0x22000000000LL].m128i_i64 / 48;
    }
    if ( !MiCheckContiguityTradeEligible(v23) )
    {
      v11 = 1;
    }
    if ( v28 )
    {
      _InterlockedAnd64(&v23[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    }
    v4 = a1;
LABEL_30:
    if ( v31 == -1 )
    {
      v24 = (i & v34) == 0;
    }
    else
    {
      v24 = v31 == i;
    }
    if ( !v24 )
    {
      v36 = 1;
      if ( !v29 )
      {
        break;
      }
    }
    v31 = i + v14;
    if ( (v6 & 0x78) == 0 && MiWorkingSetIsContended(v4, 0) || KeShouldYieldProcessor() )
    {
      if ( v9 )
      {
        MiUnlockPageTableInternal(v4, v9);
        v9 = 0LL;
      }
      LOBYTE(v25) = v37;
      MiUnlockWorkingSetShared(v4, v25);
      MiLockWorkingSetShared(v4);
    }
    v12 = v39;
    v6 += 8 * v14;
    v7 = v32;
  }
  if ( v9 )
  {
    MiUnlockPageTableInternal(a1, v9);
  }
  LOBYTE(v13) = v37;
  MiUnlockWorkingSetShared(a1, v13);
  if ( v10 )
  {
    return (unsigned int)(v11 != 0) + 2;
  }
  else if ( v36 )
  {
    return v11 != 0 ? 3 : 0;
  }
  return v8;
}
