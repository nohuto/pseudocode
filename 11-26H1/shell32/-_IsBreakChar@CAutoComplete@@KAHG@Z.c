/*
 * XREFs of ?_IsBreakChar@CAutoComplete@@KAHG@Z @ 0x18046897C
 * Callers:
 *     ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z @ 0x180466F10 (-EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAutoComplete::_IsBreakChar(wchar_t a1)
{
  int v1; // r8d
  int v2; // r10d
  int v3; // eax

  v1 = 0;
  v2 = 186;
  while ( v2 - v1 >= 2 )
  {
    v3 = (v2 + v1 + 1) / 2;
    if ( a1 >= asc_180676F70[v3] )
    {
      if ( a1 <= asc_180676F70[v3] )
        return 1LL;
      v1 = (v2 + v1 + 1) / 2;
    }
    else
    {
      v2 = (v2 + v1 + 1) / 2;
    }
  }
  return a1 == asc_180676F70[v1] || a1 == asc_180676F70[v2];
}
