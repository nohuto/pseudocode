/*
 * XREFs of ?_WantToAppendResults@CAutoComplete@@IEAAHXZ @ 0x180358A38
 * Callers:
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x1803581CC (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x1803582F8 (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 * Callees:
 *     ?_IsWhack@CAutoComplete@@KAHG@Z @ 0x1803584F4 (-_IsWhack@CAutoComplete@@KAHG@Z.c)
 */

_BOOL8 __fastcall CAutoComplete::_WantToAppendResults(CAutoComplete *this)
{
  const WCHAR *v2; // rcx
  int v3; // eax
  _BOOL8 result; // rax

  v2 = (const WCHAR *)*((_QWORD *)this + 143);
  result = 0;
  if ( v2 )
  {
    if ( !*v2 )
      return 1;
    v3 = lstrlenW(v2);
    if ( !CAutoComplete::_IsWhack(*(_WORD *)(*((_QWORD *)this + 143) + 2LL * v3 - 2)) )
      return 1;
  }
  return result;
}
