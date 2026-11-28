/*
 * XREFs of ?ClearHistory@CSearchSuggestionsProvider@@UEAAJXZ @ 0x180450580
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x180450F5C (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::ClearHistory(CSearchSuggestionsProvider *this)
{
  __int64 result; // rax

  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 80LL))(*((_QWORD *)this + 6));
  return result;
}
