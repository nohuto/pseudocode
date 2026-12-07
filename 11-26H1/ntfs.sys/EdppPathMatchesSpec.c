/*
 * XREFs of EdppPathMatchesSpec
 * Callers:
 *     EdppIsExcludedPath
 * Callees:
 *     <none>
 */

char __fastcall EdppPathMatchesSpec(__int64 a1, __int64 a2)
{
  unsigned __int16 v4; // si
  unsigned __int16 v5; // bp
  unsigned __int16 v6; // bx
  unsigned __int16 i; // di
  __int64 v8; // rcx

  v4 = *(_WORD *)a1 >> 1;
  v5 = *(_WORD *)a2 >> 1;
  v6 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= v5 || v6 >= v4 )
    {
      return 0;
    }
    v8 = *(_QWORD *)(a2 + 8);
    if ( *(_WORD *)(v8 + 2LL * i) != 42 )
    {
      if ( *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * i) != RtlUpcaseUnicodeChar(*(_WORD *)(*(_QWORD *)(a1 + 8) + 2LL * v6)) )
      {
        return 0;
      }
      goto LABEL_6;
    }
    if ( ++i >= v5 )
    {
      break;
    }
    if ( *(_WORD *)(v8 + 2LL * i) != 92 )
    {
      return 0;
    }
    while ( *(_WORD *)(*(_QWORD *)(a1 + 8) + 2LL * v6) != 92 )
    {
      if ( ++v6 >= v4 )
      {
        return 0;
      }
    }
LABEL_6:
    ++v6;
  }
  return 1;
}
