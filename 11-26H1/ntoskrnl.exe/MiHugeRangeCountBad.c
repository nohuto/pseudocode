/*
 * XREFs of MiHugeRangeCountBad
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MiHugeRangeCountBad(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r11
  __int64 v4; // rbx
  __int64 v6; // rdi
  unsigned __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx

  v3 = a2 + a3;
  v4 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(a1 + 32);
  v7 = a2 + ((unsigned __int64)(*(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL) & 0x3FFFFF) << 18);
  while ( a2 < v3 )
  {
    v8 = v7 & 0xFFFFFFFFFFFFFLL;
    if ( _bittest64(*(const signed __int64 **)(v6 + 8), a2) )
    {
      v8 |= 0x8000000000000000uLL;
    }
    v9 = v8 | 0x4000000000000000LL;
    if ( !*(_DWORD *)(a1 + 40) )
    {
      v9 = v8;
    }
    **(_QWORD **)a1 = v9;
    *(_QWORD *)a1 += 8LL;
    if ( ++*(_QWORD *)(a1 + 24) == v4 )
    {
      return 3221225489LL;
    }
    ++v7;
    ++a2;
  }
  return 0LL;
}
