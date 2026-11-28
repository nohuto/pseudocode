/*
 * XREFs of ?AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1804503D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_6733a7b983502a298881ac1a1bff514b_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_6733a7b983502a298881ac1a1bff514b_@@@Z @ 0x18044FEB0 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_6733a7b983502a298881ac1a1bff.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x180450F5C (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::AppendSuggestions(
        CSearchSuggestionsProvider *this,
        struct IObjectArray *a2)
{
  char *v2; // rbx
  __int64 result; // rax
  char *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this - 40;
  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 40));
  if ( (int)result >= 0 )
  {
    v5 = v2;
    return CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke<_lambda_6733a7b983502a298881ac1a1bff514b_>(
             a2,
             (__int64)&v5);
  }
  return result;
}
