/*
 * XREFs of ??$_Uninit_copy@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180050E58
 * Callers:
 *     ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180050534 (--4-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall std::_Uninit_copy<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *,std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *,std::allocator<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  void **v3; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  _QWORD *v9; // rbx
  void **v10; // [rsp+60h] [rbp+18h]

  v10 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
      {
        v3[3] = (void *)7;
        v3[2] = 0LL;
        *(_WORD *)v3 = 0;
        std::wstring::assign(v3, (void **)a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v3[4] = 0LL;
        v3[5] = 0LL;
        v6 = *(_QWORD *)(a1 + 40);
        v7 = *(_QWORD *)(a1 + 32);
        if ( v6 )
          _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
        std::_Ptr_base<CHttpRequest>::_Reset0(v3 + 4, v7, v6);
      }
      v3 += 6;
      v10 = v3;
      a1 += 48LL;
    }
  }
  catch ( ... )
  {
    if ( a3 != v10 )
    {
      v9 = a3 + 3;
      do
      {
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v9 + 1);
        if ( *v9 >= 8uLL )
          operator delete((void *)*(v9 - 3));
        *v9 = 7LL;
        *(v9 - 1) = 0LL;
        *((_WORD *)v9 - 12) = 0;
        v9 += 6;
      }
      while ( v9 - 3 != v10 );
    }
    throw;
  }
  return v3;
}
