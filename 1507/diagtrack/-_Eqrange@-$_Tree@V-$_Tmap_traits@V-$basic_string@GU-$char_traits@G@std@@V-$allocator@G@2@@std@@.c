/*
 * XREFs of ?_Eqrange@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18002663C
 * Callers:
 *     ?HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18001F72C (-HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??RCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@QEBA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180027E24 (--RCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@QEBA_NV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=3
void ***__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Eqrange(
        void ***a1,
        void ***a2,
        void **a3)
{
  void ***v4; // r14
  void **v6; // rsi
  void **v7; // rbx
  void **v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  void **v11; // rbx
  __int64 v12; // rcx
  void *v14[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h]
  __int64 v16; // [rsp+40h] [rbp-30h]
  void *v17[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]

  v4 = a2;
  v6 = *a1;
  v7 = (void **)(*a1)[1];
  v8 = *a1;
  if ( !*((_BYTE *)v7 + 25) )
  {
    do
    {
      v16 = 7LL;
      v15 = 0LL;
      LOWORD(v14[0]) = 0;
      std::wstring::assign(v14, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v19 = 7LL;
      v18 = 0LL;
      LOWORD(v17[0]) = 0;
      std::wstring::assign(v17, v7 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate::operator()(v9, v17, v14) )
      {
        v7 = (void **)v7[2];
      }
      else
      {
        if ( *((_BYTE *)v8 + 25) )
        {
          v19 = 7LL;
          v18 = 0LL;
          LOWORD(v17[0]) = 0;
          std::wstring::assign(v17, v7 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v16 = 7LL;
          v15 = 0LL;
          LOWORD(v14[0]) = 0;
          std::wstring::assign(v14, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          if ( (unsigned __int8)Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate::operator()(
                                  v10,
                                  v14,
                                  v17) )
            v8 = v7;
        }
        v6 = v7;
        v7 = (void **)*v7;
      }
    }
    while ( !*((_BYTE *)v7 + 25) );
    v4 = a2;
  }
  if ( *((_BYTE *)v8 + 25) )
    v11 = (void **)(*a1)[1];
  else
    v11 = (void **)*v8;
  while ( !*((_BYTE *)v11 + 25) )
  {
    v19 = 7LL;
    v18 = 0LL;
    LOWORD(v17[0]) = 0;
    std::wstring::assign(v17, v11 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v16 = 7LL;
    v15 = 0LL;
    LOWORD(v14[0]) = 0;
    std::wstring::assign(v14, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate::operator()(v12, v14, v17) )
    {
      v8 = v11;
      v11 = (void **)*v11;
    }
    else
    {
      v11 = (void **)v11[2];
    }
  }
  *v4 = v6;
  v4[1] = v8;
  return v4;
}
