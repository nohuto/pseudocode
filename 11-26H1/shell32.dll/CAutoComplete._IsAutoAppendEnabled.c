/*
 * XREFs of ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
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
    {
      return 1;
    }
  }
  return result;
}
