/*
 * XREFs of RaspMapCharacterCodeToGlyphIndex
 * Callers:
 *     RaspGetUnscaledGlyphData
 * Callees:
 *     <none>
 */

__int64 __fastcall RaspMapCharacterCodeToGlyphIndex(unsigned int *a1, unsigned __int16 a2, _WORD *a3)
{
  unsigned __int16 v3; // r10
  unsigned int v5; // ecx
  unsigned int v6; // r9d
  __int64 v8; // rbx

  v3 = a2;
  v5 = *a1;
  v6 = 0;
  if ( v5 )
  {
    while ( *(_WORD *)(*((_QWORD *)a1 + 2) + 2LL * v6) > a2 || a2 > *(_WORD *)(*((_QWORD *)a1 + 3) + 2LL * v6) )
    {
      if ( ++v6 >= v5 )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    if ( v6 == v5 )
    {
      return 3221225473LL;
    }
  }
  v8 = *((_QWORD *)a1 + 5);
  if ( *(_WORD *)(v8 + 2LL * v6) )
  {
    v3 = *(_WORD *)(v8
                  + 2LL
                  * (a2
                   + v6
                   + (*(unsigned __int16 *)(v8 + 2LL * v6) >> 1)
                   - *(unsigned __int16 *)(*((_QWORD *)a1 + 2) + 2LL * v6)));
  }
  *a3 = *(_WORD *)(*((_QWORD *)a1 + 4) + 2LL * v6) + v3;
  return 0LL;
}
