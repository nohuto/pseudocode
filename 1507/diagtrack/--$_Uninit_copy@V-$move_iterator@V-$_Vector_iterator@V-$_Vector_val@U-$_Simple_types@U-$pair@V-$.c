/*
 * XREFs of ??$_Uninit_copy@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@@std@@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@2@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@0@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@@0@0PEAU10@AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180051014
 * Callers:
 *     ??$_Insert@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180050BF8 (--$_Insert@V-$move_iterator@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U-$pair@V-$basic.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::_Uninit_copy<std::move_iterator<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>>>,std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *,std::allocator<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  __int64 *v5; // rsi
  __int64 *v6; // rbx
  __int64 v7; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // [rsp+50h] [rbp+8h]
  _QWORD *v11; // [rsp+58h] [rbp+10h]
  _QWORD *v12; // [rsp+60h] [rbp+18h]

  v12 = a3;
  v11 = a2;
  v10 = a1;
  v3 = a3;
  v4 = a1;
  try
  {
    if ( a1 != a2 )
    {
      v5 = a3 + 4;
      do
      {
        if ( v3 )
        {
          std::wstring::wstring(v3, v4);
          v6 = v4 + 4;
          *v5 = 0LL;
          v5[1] = 0LL;
          if ( v5 != v6 )
          {
            v5[1] = v6[1];
            v6[1] = 0LL;
            v7 = *v5;
            *v5 = *v6;
            *v6 = v7;
          }
          v4 = v10;
          a2 = v11;
        }
        v3 += 6;
        v12 = v3;
        v5 += 6;
        v4 += 6;
        v10 = v4;
      }
      while ( v4 != a2 );
    }
  }
  catch ( ... )
  {
    if ( a3 != v12 )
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
      while ( v9 - 3 != v12 );
    }
    throw;
  }
  return v3;
}
