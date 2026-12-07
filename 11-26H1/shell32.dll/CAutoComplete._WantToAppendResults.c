/*
 * XREFs of ?_WantToAppendResults@CAutoComplete@@IEAAHXZ
 * Callers:
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z
 * Callees:
 *     ?_IsWhack@CAutoComplete@@KAHG@Z
 */

_BOOL8 __fastcall CAutoComplete::_WantToAppendResults(CAutoComplete *this)
{
  _WORD *v1; // rbx
  int v2; // eax

  v1 = (_WORD *)*((_QWORD *)this + 144);
  if ( !v1 )
  {
    return 0LL;
  }
  if ( !*v1 )
  {
    return 1LL;
  }
  v2 = lstrlenW(*((LPCWSTR *)this + 144));
  return !CAutoComplete::_IsWhack(v1[v2 - 1]);
}
