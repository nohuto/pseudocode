/*
 * XREFs of ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ
 * Callers:
 *     ?AddToHistory@CSearchSuggestionsProvider@@UEAAJPEBG0@Z
 *     ?AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z
 *     ?ClearHistory@CSearchSuggestionsProvider@@UEAAJXZ
 *     ?SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBG@Z
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z
 *     ?SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z
 *     ?UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchSuggestionsProvider::_ValidateNotClosed(CSearchSuggestionsProvider *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    v1 = -2147483629;
    RoOriginateError(2147483667LL, 0LL);
  }
  return v1;
}
