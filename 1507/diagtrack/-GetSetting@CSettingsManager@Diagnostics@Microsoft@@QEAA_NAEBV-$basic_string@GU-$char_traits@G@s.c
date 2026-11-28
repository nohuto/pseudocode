/*
 * XREFs of ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18001F3C0
 * Callers:
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAI@Z @ 0x18001F460 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_18001F460.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x18001F4FC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_18001F4FC.c)
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800230E4 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@2@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180025898 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$m.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CSettingsManager::GetSetting(__int64 a1, __int64 a2, void **a3)
{
  _RTL_CRITICAL_SECTION *v6; // r14
  char v7; // si
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 176));
  v7 = 1;
  std::_Tree<std::_Tmap_traits<std::wstring,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>,0>>::find(
    a1 + 56,
    &v9,
    a2);
  if ( v9 == *(_QWORD *)(a1 + 56) )
  {
    v7 = 0;
  }
  else if ( a3 != (void **)(v9 + 64) )
  {
    std::wstring::assign(a3, (void **)(v9 + 64), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  }
  LeaveCriticalSection(v6);
  return v7;
}
