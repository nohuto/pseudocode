/*
 * XREFs of ?UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180450D20
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18005D170 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x180450F5C (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 *     ?s_ValidateSuggestionStringLength@CSearchSuggestionsProvider@@CAJPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1804513DC (-s_ValidateSuggestionStringLength@CSearchSuggestionsProvider@@CAJPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::UpdateSuggestions(
        CSearchSuggestionsProvider *this,
        unsigned __int8 *a2,
        const struct SEARCH_TYPEAHEAD_ITEM *a3,
        unsigned int a4)
{
  __int64 result; // rax
  int v9; // ebx
  __int64 v10; // rdx

  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 24));
  v9 = 0;
  if ( (int)result >= 0 )
  {
    result = CSearchSuggestionsProvider::s_ValidateSuggestionStringLength(a3, a4);
    if ( (int)result >= 0 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
      {
        if ( a2 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( *(_WORD *)&a2[2 * v10] );
          v9 = CalculateZobelHash(a2, 2 * v10);
        }
        Template_q(Microsoft_Windows_Shell_CoreHandle, &TypeAhead_ExternalResults_Stop, v9);
      }
      return (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *, const struct SEARCH_TYPEAHEAD_ITEM *, _QWORD))(**((_QWORD **)this + 6) + 64LL))(
               *((_QWORD *)this + 6),
               a2,
               a3,
               a4);
    }
  }
  return result;
}
