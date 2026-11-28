/*
 * XREFs of ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_c25621d76c5225f9c15971e0121f2ff6_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_c25621d76c5225f9c15971e0121f2ff6_@@@Z @ 0x18044FF54
 * Callers:
 *     ?SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x180450CE0 (-SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     _lambda_c25621d76c5225f9c15971e0121f2ff6_::operator() @ 0x180450254 (_lambda_c25621d76c5225f9c15971e0121f2ff6_--operator().c)
 *     ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAPEAUSEARCH_TYPEAHEAD_ITEM@@PEAI@Z @ 0x1804511BC (-s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAP.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke<_lambda_c25621d76c5225f9c15971e0121f2ff6_>(
        struct IObjectArray *a1,
        __int64 a2)
{
  int v3; // eax
  LPVOID *v4; // rbx
  unsigned int v5; // ebp
  __int64 v6; // rsi
  LPVOID *v7; // rdi
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  pv = 0LL;
  v3 = CSearchSuggestionsProvider::s_SearchTypeAheadItemArrayFromObjectArray(
         a1,
         (struct SEARCH_TYPEAHEAD_ITEM **)&pv,
         &v9);
  v4 = (LPVOID *)pv;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v6 = v9;
    v5 = lambda_c25621d76c5225f9c15971e0121f2ff6_::operator()(a2, pv, v9);
    if ( (_DWORD)v6 )
    {
      v7 = v4 + 1;
      do
      {
        CoTaskMemFree(v7[1]);
        CoTaskMemFree(*v7);
        CoTaskMemFree(v7[2]);
        CoTaskMemFree(v7[3]);
        CoTaskMemFree(v7[6]);
        v7 += 8;
        --v6;
      }
      while ( v6 );
    }
  }
  CoTaskMemFree(v4);
  return v5;
}
