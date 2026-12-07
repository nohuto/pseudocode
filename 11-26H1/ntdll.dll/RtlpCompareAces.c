/*
 * XREFs of RtlpCompareAces
 * Callers:
 *     RtlpConvertAclToAutoInherit
 * Callees:
 *     memcmp
 *     RtlpCompareKnownObjectAces
 */

char __fastcall RtlpCompareAces(unsigned __int8 *a1, unsigned __int8 *a2, _WORD *a3, _WORD *a4)
{
  __int64 v6; // rcx
  int v9; // edx
  __int16 v10; // bp
  unsigned __int16 v11; // r14
  int v12; // r8d
  int v14; // eax
  int v15; // ecx
  __int64 v16; // [rsp+2Ch] [rbp-6Ch]
  __int128 v17; // [rsp+34h] [rbp-64h]
  __int128 v18; // [rsp+44h] [rbp-54h]
  int v19; // [rsp+54h] [rbp-44h]

  v6 = *a1;
  if ( (unsigned __int8)(v6 - 5) > 3u || (unsigned __int8)(*a2 - 5) > 3u )
  {
    if ( (unsigned __int8)(v6 - 5) <= 3u )
    {
      return 0;
    }
    v9 = *a2;
    if ( (unsigned __int8)(v9 - 5) <= 3u || RtlBaseAceType[v9] != RtlBaseAceType[v6] )
    {
      return 0;
    }
    if ( RtlIsSystemAceType[v9] && (a2[1] & 0xC0) != (a1[1] & 0xC0) )
    {
      return 0;
    }
    v10 = *((_WORD *)a1 + 4);
    v11 = *((_WORD *)a2 + 4);
    if ( v11 == v10 && !memcmp(a2 + 8, a1 + 8, 4LL * HIBYTE(v11) + 8) )
    {
      return 1;
    }
    if ( (a2[1] & 3 | ~a2[1] & 8) == 8 && (a3 || a4) )
    {
      v12 = 0;
      v19 = 0;
      HIDWORD(v16) = 0;
      v17 = 0LL;
      v18 = 0LL;
      if ( (_BYTE)v10 == 1 && !a1[10] && !a1[11] && !a1[12] && !a1[13] && !a1[14] && a1[15] == 3 )
      {
        v14 = a1[9];
        if ( (_BYTE)v14 == 1 )
        {
          while ( v12 < v14 - 1 )
          {
            if ( *(_DWORD *)&a1[4 * v12 + 16] != *((_DWORD *)&v16 + v12 + 1) )
            {
              return 0;
            }
            ++v12;
          }
          v15 = *((_DWORD *)a1 + 4);
          if ( v15 )
          {
            if ( v15 == 1 && a4 && v11 == *a4 && !memcmp(a2 + 8, a4, 4LL * a2[9] + 8) )
            {
              return 1;
            }
          }
          else if ( a3 && v11 == *a3 && !memcmp(a2 + 8, a3, 4LL * a2[9] + 8) )
          {
            return 1;
          }
        }
      }
    }
    return 0;
  }
  return RtlpCompareKnownObjectAces(a1, a2, a3, a4);
}
