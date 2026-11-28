/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@2@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@0@0PEAU10@AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180027B70
 * Callers:
 *     ??0?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180025A30 (--0-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@.c)
 *     ??$_Insert@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@00Uforward_iterator_tag@1@@Z @ 0x18006ECA0 (--$_Insert@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@U-$pair@V-$basic_string@GU-.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>>,std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *,std::allocator<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  void **v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rdx
  _QWORD *v8; // rbx
  __int64 v9; // [rsp+50h] [rbp+8h]
  __int64 v10; // [rsp+58h] [rbp+10h]
  void **v11; // [rsp+60h] [rbp+18h]

  v11 = a3;
  v10 = a2;
  v9 = a1;
  v3 = a3;
  v4 = a1;
  try
  {
    while ( v4 != a2 )
    {
      if ( v3 )
      {
        v3[3] = (void *)7;
        v3[2] = 0LL;
        *(_WORD *)v3 = 0;
        std::wstring::assign(v3, (void **)v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v3[4] = 0LL;
        v3[5] = 0LL;
        v5 = *(_QWORD *)(v4 + 40);
        v6 = *(_QWORD *)(v4 + 32);
        if ( v5 )
          _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
        std::_Ptr_base<CHttpRequest>::_Reset0(v3 + 4, v6, v5);
        a2 = v10;
        v4 = v9;
      }
      v3 += 6;
      v11 = v3;
      v4 += 48LL;
      v9 = v4;
    }
  }
  catch ( ... )
  {
    if ( a3 != v11 )
    {
      v8 = a3 + 3;
      do
      {
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v8 + 1);
        if ( *v8 >= 8uLL )
          operator delete((void *)*(v8 - 3));
        *v8 = 7LL;
        *(v8 - 1) = 0LL;
        *((_WORD *)v8 - 12) = 0;
        v8 += 6;
      }
      while ( v8 - 3 != v11 );
    }
    throw;
  }
  return v3;
}
