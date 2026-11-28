/*
 * XREFs of ?GetTypeAheadSuggestionSource@CRichTypeAheadResult@@UEAAJPEAW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@@Z @ 0x180171F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRichTypeAheadResult::GetTypeAheadSuggestionSource(
        CRichTypeAheadResult *this,
        enum SEARCH_TYPEAHEAD_SUGGESTION_SOURCE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 4);
  return 0LL;
}
