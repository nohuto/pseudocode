/*
 * XREFs of ?UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1802DDBA0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180082B54 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1802DDDD0 (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::UpdateSuggestions(
        CSearchSuggestionsProvider *this,
        unsigned __int8 *a2,
        const struct SEARCH_TYPEAHEAD_ITEM *a3,
        unsigned int a4)
{
  int v8; // eax
  __int64 v9; // r8
  int v10; // r10d
  unsigned int v11; // r11d
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // r9
  unsigned __int64 v17; // rax
  _QWORD v19[5]; // [rsp+30h] [rbp-28h]

  v8 = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 24));
  v9 = 0LL;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v10 = 0;
    v11 = 0;
    v12 = -1LL;
    do
    {
      if ( v11 >= a4 )
        break;
      v13 = (unsigned __int64)v11 << 6;
      v19[0] = *(_QWORD *)((char *)a3 + v13 + 16);
      v19[1] = *(_QWORD *)((char *)a3 + v13 + 24);
      v19[2] = *(_QWORD *)((char *)a3 + v13 + 32);
      v14 = *(_QWORD *)((char *)a3 + v13 + 56);
      v15 = 0LL;
      v19[3] = v14;
      do
      {
        if ( v15 >= 4 )
          break;
        v16 = v19[v15];
        if ( !v16 )
          goto LABEL_10;
        v17 = -1LL;
        do
          ++v17;
        while ( *(_WORD *)(v16 + 2 * v17) );
        v10 = -2147024809;
        if ( v17 <= 0x200 )
LABEL_10:
          v10 = 0;
        ++v15;
      }
      while ( v10 >= 0 );
      ++v11;
    }
    while ( v10 >= 0 );
    if ( v10 >= 0 )
    {
      if ( (byte_1804DE601 & 4) != 0 )
      {
        if ( a2 )
        {
          do
            ++v12;
          while ( *(_WORD *)&a2[2 * v12] );
          v9 = (unsigned int)CalculateZobelHash(a2, 2 * v12);
        }
        McTemplateU0q_EventWriteTransfer(
          (__int64)Microsoft_Windows_Shell_Core_Provider_Context,
          (__int64)&TypeAhead_ExternalResults_Stop,
          v9);
      }
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *, const struct SEARCH_TYPEAHEAD_ITEM *, _QWORD))(**((_QWORD **)this + 6) + 64LL))(
                             *((_QWORD *)this + 6),
                             a2,
                             a3,
                             a4);
    }
  }
  return (unsigned int)v10;
}
