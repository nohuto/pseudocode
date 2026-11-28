/*
 * XREFs of ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1801AFEF4
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1801AF98C (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180468A94 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAutoComplete::_IsAutoAppendEnabled(CAutoComplete *this)
{
  int v1; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( !*((_BYTE *)this + 1448) )
  {
    v1 = *((_DWORD *)this + 314);
    if ( (v1 & 2) != 0 || v1 < 0 )
      return 1;
  }
  return result;
}
