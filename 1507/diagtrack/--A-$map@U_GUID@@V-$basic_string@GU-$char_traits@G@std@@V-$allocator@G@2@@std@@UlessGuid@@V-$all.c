/*
 * XREFs of ??A?$map@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBU_GUID@@@Z @ 0x18004CA28
 * Callers:
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180041D84 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetProviderGroupName@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18008D354 (-GetProviderGroupName@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_tra.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z @ 0x1800D2DFC (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Buynode@U?$pair@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18004C2A0 (--$_Buynode@U-$pair@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z @ 0x18004C754 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<_GUID,std::wstring,lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>::operator[](
        __int64 *a1,
        __int128 *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD v9[2]; // [rsp+38h] [rbp-39h] BYREF
  void *v10[3]; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v11; // [rsp+60h] [rbp-11h]
  __int128 v12; // [rsp+68h] [rbp-9h] BYREF
  void *v13[3]; // [rsp+78h] [rbp+7h] BYREF
  unsigned __int64 v14; // [rsp+90h] [rbp+1Fh]

  v9[1] = -2LL;
  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 8);
  v6 = *a1;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    if ( memcmp_0((const void *)(v5 + 32), a2, 0x10uLL) >= 0 )
    {
      v6 = v5;
      v5 = *(_QWORD *)v5;
    }
    else
    {
      v5 = *(_QWORD *)(v5 + 16);
    }
  }
  if ( v6 == v4 || memcmp_0(a2, (const void *)(v6 + 32), 0x10uLL) < 0 )
  {
    v11 = 7LL;
    v10[2] = 0LL;
    LOWORD(v10[0]) = 0;
    v12 = *a2;
    std::wstring::wstring(v13, v10);
    v7 = std::_Tree_buy<std::pair<_GUID const,std::wstring>>::_Buynode<std::pair<_GUID,std::wstring>>(a1, (__int64)&v12);
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Insert_hint<std::pair<_GUID const,std::wstring> &,std::_Tree_node<std::pair<_GUID const,std::wstring>,void *> *>(
      (__int64 ***)a1,
      v9,
      v6,
      v7 + 4,
      (__int64)v7);
    v6 = v9[0];
    if ( v14 >= 8 )
      operator delete(v13[0]);
    v14 = 7LL;
    v13[2] = 0LL;
    LOWORD(v13[0]) = 0;
    if ( v11 >= 8 )
      operator delete(v10[0]);
  }
  return v6 + 48;
}
