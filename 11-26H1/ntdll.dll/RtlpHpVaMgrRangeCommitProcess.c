/*
 * XREFs of RtlpHpVaMgrRangeCommitProcess
 * Callers:
 *     RtlpHpVaMgrRangeCommit
 *     RtlpHpVaMgrRangeDecommit
 * Callees:
 *     RtlSparseArrayElementAllocated
 */

__int64 __fastcall RtlpHpVaMgrRangeCommitProcess(__int64 a1, unsigned __int64 *a2, int a3)
{
  __int64 v6; // rax
  unsigned int v7; // r11d
  __int64 i; // r8
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r10
  unsigned __int16 v14; // dx
  __int16 v15; // r9
  unsigned __int64 v16; // rcx
  unsigned __int64 v18; // rcx
  signed __int16 v19; // cx
  bool v20; // zf
  signed __int16 v21; // ax

  v6 = RtlSparseArrayElementAllocated(
         *(_QWORD *)(a1 + 24) + 16LL,
         (*a2 - *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL)) >> 20);
  v7 = 0;
  for ( i = v6; ; i += 32LL )
  {
    v9 = a2[1];
    if ( !v9 )
    {
      break;
    }
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL)
        + ((unsigned __int64)(i - *(_QWORD *)(*(_QWORD *)(a1 + 24) + 40LL)) >> *(_DWORD *)(*(_QWORD *)(a1 + 24) + 24LL) << 20);
    v11 = *a2;
    v12 = *a2 + v9;
    if ( v12 <= v10 || (v18 = v10 + 0x100000, v10 + 0x100000 <= v11) )
    {
      v13 = 0LL;
      BYTE2(v10) = 0;
    }
    else
    {
      if ( v11 > v10 )
      {
        v10 = *a2;
      }
      if ( v12 >= v18 )
      {
        v12 = v18;
      }
      v13 = v12 - v10;
    }
    v14 = ((1 << SBYTE2(v13)) - 1) << (BYTE2(v10) & 0xF);
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        _InterlockedOr16((volatile signed __int16 *)(i + 2), v14);
      }
      else
      {
        v15 = ~v14;
        if ( a3 == 2 )
        {
          _m_prefetchw((const void *)(i + 2));
          v19 = *(_WORD *)(i + 2);
          do
          {
            v21 = _InterlockedCompareExchange16((volatile signed __int16 *)(i + 2), v15 & v19, v19);
            v20 = v19 == v21;
            v19 = v21;
          }
          while ( !v20 );
          if ( (v14 & (unsigned __int16)v21) != 0 )
          {
            v7 = 2;
          }
        }
        else
        {
          *(_WORD *)(i + 2) &= v15;
        }
      }
    }
    else if ( (*(_WORD *)(i + 2) & v14) != v14 )
    {
      return 1;
    }
    v16 = *a2;
    a2[1] -= v13;
    *a2 = v13 + v16;
  }
  return v7;
}
