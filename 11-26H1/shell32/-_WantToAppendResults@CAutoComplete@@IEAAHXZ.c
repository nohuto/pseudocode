/*
 * XREFs of ?_WantToAppendResults@CAutoComplete@@IEAAHXZ @ 0x180469A00
 * Callers:
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x180468050 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x180468168 (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 * Callees:
 *     ?_IsWhack@CAutoComplete@@KAHG@Z @ 0x1804689F0 (-_IsWhack@CAutoComplete@@KAHG@Z.c)
 */

_BOOL8 __fastcall CAutoComplete::_WantToAppendResults(CAutoComplete *this)
{
  _WORD *v1; // rbx
  int v2; // eax

  v1 = (_WORD *)*((_QWORD *)this + 144);
  if ( !v1 )
    return 0LL;
  if ( !*v1 )
    return 1LL;
  v2 = lstrlenW(*((LPCWSTR *)this + 144));
  return !CAutoComplete::_IsWhack(v1[v2 - 1]);
}
