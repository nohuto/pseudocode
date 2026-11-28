/*
 * XREFs of ?_Reallocate@?$vector@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@V?$allocator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180050868
 * Callers:
 *     ?_Reserve@?$vector@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@V?$allocator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@2@@std@@IEAAX_K@Z @ 0x1800507B8 (-_Reserve@-$vector@V-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@IEAAXXZ @ 0x180028B88 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_.c)
 *     ??$_Uninit_move@PEAV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV12@V?$allocator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@2@V12@@std@@YAPEAV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180050F04 (--$_Uninit_move@PEAV-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r12
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 result; // rax
  void *v10; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v4 = (char *)operator new(24 * a2), (v10 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>> *,std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>> *,std::allocator<std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>,std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v10);
    throw;
  }
  v6 = a1[1];
  v7 = *a1;
  v8 = (v6 - *a1) / 24;
  if ( *a1 )
  {
    while ( v7 != v6 )
    {
      std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy(v7);
      v7 += 24LL;
    }
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)&v4[24 * a2];
  result = 3 * v8;
  a1[1] = (__int64)&v4[24 * v8];
  *a1 = (__int64)v4;
  return result;
}
