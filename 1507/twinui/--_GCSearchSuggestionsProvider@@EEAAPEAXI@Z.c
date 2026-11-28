/*
 * XREFs of ??_GCSearchSuggestionsProvider@@EEAAPEAXI@Z @ 0x180450310
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchSuggestionsProvider@@EEAA@XZ @ 0x18045013C (--1CSearchSuggestionsProvider@@EEAA@XZ.c)
 */

CSearchSuggestionsProvider *__fastcall CSearchSuggestionsProvider::`scalar deleting destructor'(
        CSearchSuggestionsProvider *this,
        char a2)
{
  CSearchSuggestionsProvider::~CSearchSuggestionsProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
