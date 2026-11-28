/*
 * XREFs of ?UpdateSuggestions@CSearchPaneBrokerWrapper@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180451AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::UpdateSuggestions(
        CSearchPaneBrokerWrapper *this,
        const unsigned __int16 *a2,
        const struct SEARCH_TYPEAHEAD_ITEM *a3,
        unsigned int a4)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = *((_QWORD *)this + 3);
  result = 0LL;
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const struct SEARCH_TYPEAHEAD_ITEM *, _QWORD))(*(_QWORD *)v4 + 48LL))(
             *((_QWORD *)this + 3),
             a2,
             a3,
             a4);
  return result;
}
