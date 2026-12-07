/*
 * XREFs of ?ClearHistory@CSearchSuggestionsProvider@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSearchSuggestionsProvider::ClearHistory(CSearchSuggestionsProvider *this)
{
  __int64 result; // rax

  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 24));
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 80LL))(*((_QWORD *)this + 6));
  }
  return result;
}
