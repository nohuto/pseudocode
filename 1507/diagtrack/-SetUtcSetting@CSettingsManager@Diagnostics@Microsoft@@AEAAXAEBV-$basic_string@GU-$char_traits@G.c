/*
 * XREFs of ?SetUtcSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x18002893C
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800230E4 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180027C8C (-lower_bound@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@@Z @ 0x180027DB8 (--$_Buynode@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@@-$_.c)
 *     ??RCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@QEBA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180027E24 (--RCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@QEBA_NV-$basic_string@GU-$char_t.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@@Z @ 0x18002849C (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CSettingsManager::SetUtcSetting(__int64 a1, void **a2, void **a3)
{
  __int64 **v5; // rsi
  void **v6; // rbx
  __int64 v7; // rcx
  void **v8; // rax
  void **v9; // [rsp+38h] [rbp-A9h] BYREF
  void *v10[4]; // [rsp+40h] [rbp-A1h] BYREF
  void *v11[7]; // [rsp+60h] [rbp-81h] BYREF
  void *v12; // [rsp+98h] [rbp-49h] BYREF
  __int64 v13; // [rsp+A8h] [rbp-39h]
  unsigned __int64 v14; // [rsp+B0h] [rbp-31h]
  void *v15[2]; // [rsp+B8h] [rbp-29h] BYREF
  __int64 v16; // [rsp+C8h] [rbp-19h]
  unsigned __int64 v17; // [rsp+D0h] [rbp-11h]
  void *v18[3]; // [rsp+D8h] [rbp-9h] BYREF
  unsigned __int64 v19; // [rsp+F0h] [rbp+Fh]

  v11[5] = (void *)-2LL;
  v11[6] = a3;
  v5 = (__int64 **)(a1 + 56);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::lower_bound(
    (void ***)(a1 + 56),
    &v9,
    a2);
  v6 = v9;
  if ( v9 == (void **)*v5 )
    goto LABEL_3;
  v9 = v11;
  v11[3] = (void *)7;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  std::wstring::assign(v11, v6 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v10[3] = (void *)7;
  v10[2] = 0LL;
  LOWORD(v10[0]) = 0;
  std::wstring::assign(v10, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate::operator()(v7, (__int64)v10, (__int64)v11) )
  {
LABEL_3:
    v14 = 7LL;
    v13 = 0LL;
    LOWORD(v12) = 0;
    v17 = 7LL;
    v16 = 0LL;
    LOWORD(v15[0]) = 0;
    std::wstring::assign(v15, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::wstring(v18, &v12);
    v8 = (void **)std::_Tree_buy<std::pair<std::wstring const,std::wstring>>::_Buynode<std::pair<std::wstring,std::wstring>>(
                    v5,
                    v15);
    std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Insert_hint<std::pair<std::wstring const,std::wstring> &,std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *> *>(
      v5,
      &v9,
      v6,
      v8 + 4,
      (__int64)v8);
    v6 = v9;
    if ( v19 >= 8 )
      operator delete(v18[0]);
    v19 = 7LL;
    v18[2] = 0LL;
    LOWORD(v18[0]) = 0;
    if ( v17 >= 8 )
      operator delete(v15[0]);
    v17 = 7LL;
    v16 = 0LL;
    LOWORD(v15[0]) = 0;
    if ( v14 >= 8 )
      operator delete(v12);
    v14 = 7LL;
    v13 = 0LL;
    LOWORD(v12) = 0;
  }
  std::wstring::operator=(v6 + 8, a3);
  if ( (unsigned __int64)a3[3] >= 8 )
    operator delete(*a3);
  a3[3] = (void *)7;
  a3[2] = 0LL;
  *(_WORD *)a3 = 0;
}
