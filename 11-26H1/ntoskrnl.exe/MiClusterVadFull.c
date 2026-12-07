/*
 * XREFs of MiClusterVadFull
 * Callers:
 *     MiTrimSharedPage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiClusterVadFull(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  __int64 v4; // r10
  unsigned __int64 v5; // r10
  __int64 v6; // r8
  unsigned __int64 i; // rdx
  __int64 v9; // rbx

  v3 = *(_QWORD *)(a1 + 8) | 0x8000000000000000uLL;
  if ( a3 )
  {
    if ( v3 < *(_QWORD *)(a3 + 8) )
    {
      return 0LL;
    }
    v9 = *(_QWORD *)(a3 + 8);
    if ( v3 >= v9 + 8 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a3 + 44) - *(_DWORD *)(a3 + 52)) )
    {
      return 0LL;
    }
    v4 = (__int64)(v3 - v9) >> 3;
  }
  else
  {
    v4 = (*(_DWORD *)(a1 + 8) >> 3) & 0x1FF;
  }
  if ( (v4 & (a2 - 1)) != (((__int64)(a1 + 0x220000000000LL) / 48) & (a2 - 1)) )
  {
    return 0LL;
  }
  v5 = v3 + 8 * (a2 - 1);
  v6 = *(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL;
  for ( i = a1 + 48 * a2 - 48; a1 < i; i -= 48LL )
  {
    if ( (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) != v6
      || (*(_QWORD *)(i + 40) & 0xFFFFFFFFFFLL) != v6
      || (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) != v3
      || (*(_QWORD *)(i + 8) | 0x8000000000000000uLL) != v5 )
    {
      return 0LL;
    }
    a1 += 48LL;
    v3 += 8LL;
    v5 -= 8LL;
  }
  return 1LL;
}
