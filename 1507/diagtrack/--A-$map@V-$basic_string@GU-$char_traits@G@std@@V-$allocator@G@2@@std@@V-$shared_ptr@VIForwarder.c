/*
 * XREFs of ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180048BF4
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F490 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180041D84 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@PEAX@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@1@@Z @ 0x18001A098 (--$_Buynode@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x18001A128 (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ??R?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x18001DD38 (--R-$less@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_NAEBV-$basic_.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::operator[](
        __int64 **a1,
        _QWORD *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // r11
  __int64 *v6; // r11
  __int64 v7; // rax
  __int64 *v9; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-11h] BYREF
  void *v11[3]; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp+1Fh]
  _QWORD v13[2]; // [rsp+78h] [rbp+27h] BYREF

  v10[2] = -2LL;
  v4 = *a1;
  v5 = (*a1)[1];
  while ( !*(_BYTE *)(v5 + 25) )
  {
    if ( std::less<std::wstring>::operator()((__int64)a1, (_QWORD *)(v5 + 32), a2) )
    {
      v5 = v6[2];
    }
    else
    {
      v4 = v6;
      v5 = *v6;
    }
  }
  if ( v4 == *a1 || std::less<std::wstring>::operator()((__int64)a1, a2, v4 + 4) )
  {
    std::wstring::wstring(v11, a2);
    v13[1] = 0LL;
    v10[1] = 0LL;
    v13[0] = 0LL;
    v10[0] = 0LL;
    v7 = std::_Tree_buy<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Buynode<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>(
           (__int64)a1,
           v11);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IFilter>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>,0>>::_Insert_hint<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IFilter>> &,std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IFilter>>,void *> *>(
      a1,
      &v9,
      v4,
      v7 + 32,
      v7);
    v4 = v9;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v13);
    if ( v12 >= 8 )
      operator delete(v11[0]);
    v12 = 7LL;
    v11[2] = 0LL;
    LOWORD(v11[0]) = 0;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v10);
  }
  return v4 + 8;
}
