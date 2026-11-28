/*
 * XREFs of ?SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBG@Z @ 0x1802DD9A0
 * Callers:
 *     ?InitializeAppId@CSearchSuggestionsProvider@@UEAAJPEBG@Z @ 0x1802DD530 (-InitializeAppId@CSearchSuggestionsProvider@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1802DDDD0 (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
