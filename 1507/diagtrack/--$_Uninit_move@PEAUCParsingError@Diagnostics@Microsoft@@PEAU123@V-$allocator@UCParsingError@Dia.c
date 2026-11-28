/*
 * XREFs of ??$_Uninit_move@PEAUCParsingError@Diagnostics@Microsoft@@PEAU123@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@U123@@std@@YAPEAUCParsingError@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D8240
 * Callers:
 *     ?_Reallocate@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800D80A4 (-_Reallocate@-$vector@UCParsingError@Diagnostics@Microsoft@@V-$allocator@UCParsingError@Diagnost.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<Microsoft::Diagnostics::CParsingError *,Microsoft::Diagnostics::CParsingError *,std::allocator<Microsoft::Diagnostics::CParsingError>,Microsoft::Diagnostics::CParsingError>(
        _DWORD *a1,
        _DWORD *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  _DWORD *v5; // rdi
  __int64 i; // rbx
  __int64 v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v5 = a1 + 8;
      do
      {
        if ( v3 )
        {
          std::wstring::wstring((_QWORD *)v3, (_QWORD *)v5 - 4);
          *(_DWORD *)(v3 + 32) = *v5;
          *(_DWORD *)(v3 + 36) = v5[1];
          *(_DWORD *)(v3 + 40) = v5[2];
        }
        v3 += 48LL;
        v8 = v3;
        v5 += 12;
      }
      while ( v5 - 8 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 48LL )
    {
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        operator delete(*(void **)i);
      *(_QWORD *)(i + 24) = 7LL;
      *(_QWORD *)(i + 16) = 0LL;
      *(_WORD *)i = 0;
    }
    throw;
  }
  return v3;
}
