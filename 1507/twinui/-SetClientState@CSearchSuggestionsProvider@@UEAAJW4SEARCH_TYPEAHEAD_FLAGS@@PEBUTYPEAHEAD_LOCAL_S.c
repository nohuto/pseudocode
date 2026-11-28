/*
 * XREFs of ?SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBG@Z @ 0x180450AB0
 * Callers:
 *     ?InitializeAppId@CSearchSuggestionsProvider@@UEAAJPEBG@Z @ 0x1804507A0 (-InitializeAppId@CSearchSuggestionsProvider@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x180450F5C (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::SetClientState(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)(a1 - 24));
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(
               *(_QWORD *)(a1 + 48),
               *(_QWORD *)(a1 + 96),
               *(_QWORD *)(a1 + 72),
               *(unsigned int *)(a1 + 64));
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(
                 *(_QWORD *)(a1 + 48),
                 a2 | 0xCu);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48), a4);
        if ( (int)result >= 0 )
          return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 40LL))(*(_QWORD *)(a1 + 48), a3);
      }
    }
  }
  return result;
}
