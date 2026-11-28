/*
 * XREFs of ??$_Uninit_move@PEAV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV12@V?$allocator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@2@V12@@std@@YAPEAV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180050F04
 * Callers:
 *     ?_Reallocate@?$vector@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@V?$allocator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180050868 (-_Reallocate@-$vector@V-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninit_move<std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>> *,std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>> *,std::allocator<std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>,std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rcx
  __int64 i; // rbx
  _QWORD *v6; // [rsp+50h] [rbp+18h]
  _QWORD *v7; // [rsp+58h] [rbp+20h]

  v6 = a3;
  v7 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 2;
      do
      {
        if ( a3 )
        {
          *a3 = 0LL;
          a3[1] = 0LL;
          a3[2] = 0LL;
          *a3 = *(v3 - 2);
          a3[1] = *(v3 - 1);
          a3[2] = *v3;
          *(v3 - 2) = 0LL;
          *(v3 - 1) = 0LL;
          *v3 = 0LL;
        }
        a3 += 3;
        v6 = a3;
        v3 += 3;
      }
      while ( v3 - 2 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = (__int64)v7; (_QWORD *)i != v6; i += 24LL )
      std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy(i);
    throw;
  }
  return a3;
}
