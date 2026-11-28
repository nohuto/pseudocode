/*
 * XREFs of FindSortHashNode @ 0x18001B380
 * Callers:
 *     SortGetToken @ 0x1800066B8 (SortGetToken.c)
 *     SortFindString @ 0x1800176F0 (SortFindString.c)
 *     FindNLSString @ 0x1800191D0 (FindNLSString.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     LCMapStringEx @ 0x18001A980 (LCMapStringEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindSortHashNode(_WORD *a1, __int64 a2, __int64 *a3)
{
  int v6; // ebp
  __int16 v7; // r9
  int v8; // r10d
  _WORD *i; // rax
  __int16 v10; // dx
  unsigned int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // r11
  unsigned int v14; // ebx
  int v15; // r10d
  __int16 *v16; // r9
  __int16 *v17; // r8
  __int16 v18; // cx
  __int16 v19; // dx
  __int64 result; // rax
  __int64 j; // rdx
  __int64 v22; // rax

  v6 = 1;
  if ( a1 )
  {
    v7 = 12;
    v8 = 10;
    for ( i = a1; *i; v7 = (2 * v7) ^ v10 )
    {
      if ( !v8 )
        break;
      v10 = *i++ & 0xDF;
      --v8;
    }
    v11 = *(_DWORD *)(a2 + 4);
    v12 = ((BYTE1(v11) ^ (unsigned __int8)v7) + ((unsigned __int16)((v11 >> 8) ^ v7) >> 8)) & 0x7F;
    v13 = g_pSortHash[v12];
    if ( v13 )
    {
      v14 = v11 & 0xFFFFFF00;
      while ( 1 )
      {
        if ( v14 == (*(_DWORD *)(v13 + 216) & 0xFFFFFF00) )
        {
          v15 = 85;
          v16 = (__int16 *)(v13 + 16);
          v17 = a1;
          do
          {
            v18 = *v17;
            if ( !*v17 )
              break;
            v19 = *v16;
            if ( !*v16 )
              break;
            if ( (unsigned __int16)(v18 - 65) <= 0x19u )
              v18 |= 0x20u;
            if ( (unsigned __int16)(v19 - 65) <= 0x19u )
              v19 |= 0x20u;
            if ( v18 != v19 )
              goto LABEL_22;
            --v15;
            ++v17;
            ++v16;
          }
          while ( v15 > 0 );
          if ( !*v17 && !*v16 )
            break;
        }
LABEL_22:
        v13 = *(_QWORD *)(v13 + 8);
        ++v6;
        if ( !v13 )
          return v13;
      }
      result = v13;
      if ( a3 )
        *a3 = v12 | (v6 << 16);
    }
    else
    {
      return v13;
    }
  }
  else
  {
    for ( j = g_pSortGuidHash[*(_DWORD *)(a2 + 16) & 0x7F]; j; j = *(_QWORD *)(j + 192) )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == (*(_DWORD *)(j + 216) & 0xFFFFFF00) )
      {
        v22 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(j + 200);
        if ( !v22 )
          v22 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(j + 208);
        if ( !v22 )
          break;
      }
    }
    return j;
  }
  return result;
}
