/*
 * XREFs of HalpValidateMpns
 * Callers:
 *     HalpChannelInitializeStaticConfiguration
 * Callees:
 *     <none>
 */

__int64 HalpValidateMpns()
{
  unsigned int v0; // edx
  unsigned int i; // r8d
  __int64 v2; // r9
  __int64 v3; // r10
  unsigned int v4; // esi
  _BYTE *v5; // rcx
  _BYTE *v6; // r9
  unsigned int j; // r10d

  v0 = 1;
  for ( i = 1; i < HalpChannelMemoryRangeCount - 1; ++i )
  {
    v2 = *((_QWORD *)HalpChannelMemoryRanges + 2 * i - 2);
    v3 = *((_QWORD *)HalpChannelMemoryRanges + 2 * i);
    if ( *(_WORD *)(v2 + 2) == *(_WORD *)(v3 + 2) )
    {
      if ( (*(_BYTE *)v2 & 1 | 6) != (*(_BYTE *)v3 & 1 | 6) )
      {
        return 0;
      }
      v4 = *(_DWORD *)(v2 + 24);
      if ( v4 != *(_DWORD *)(v3 + 24)
        || *(_DWORD *)(v2 + 28) != *(_DWORD *)(v3 + 28)
        || *((_WORD *)HalpChannelMemoryRanges + 8 * i - 3) != *((_WORD *)HalpChannelMemoryRanges + 8 * i + 5) )
      {
        return 0;
      }
      if ( (*(_BYTE *)v2 & 2) != 0 )
      {
        v5 = (_BYTE *)(v2 + 32);
        v6 = (_BYTE *)(v3 + 32);
        for ( j = 0; j < v4; ++j )
        {
          if ( v5[1] != v6[1] || *v5 != *v6 )
          {
            return 0;
          }
          v5 += 2;
          v6 += 2;
        }
      }
    }
  }
  return v0;
}
