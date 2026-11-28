/*
 * XREFs of ?SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x180450CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_c25621d76c5225f9c15971e0121f2ff6_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_c25621d76c5225f9c15971e0121f2ff6_@@@Z @ 0x18044FF54 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_c25621d76c5225f9c15971e0121f.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x180450F5C (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::SetSuggestions(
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
    return CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke<_lambda_c25621d76c5225f9c15971e0121f2ff6_>(
             a2,
             (__int64)&v5);
  }
  return result;
}
