/*
 * XREFs of ?ContainsETWForwarder@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVCETWTrigger@23@@Z @ 0x180048038
 * Callers:
 *     ?DisableTriggerProvider@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18008AD80 (-DisableTriggerProvider@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCETWTrigger@D.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18003BFFC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@EU-$.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CScenarioManager::ContainsETWForwarder(
        Microsoft::Diagnostics::CScenarioManager *this,
        const struct Microsoft::Diagnostics::CETWTrigger *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbp
  __int64 v5; // rbx
  bool v6; // bl
  char *v8; // [rsp+20h] [rbp-58h] BYREF
  char v9; // [rsp+28h] [rbp-50h]
  __int64 v10; // [rsp+30h] [rbp-48h]
  void *v11[3]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp-28h]

  v10 = -2LL;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 256);
  v8 = (char *)this + 256;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
  v9 = 1;
  (*(void (__fastcall **)(const struct Microsoft::Diagnostics::CETWTrigger *, void **))(*(_QWORD *)a2 + 40LL))(a2, v11);
  v5 = *((_QWORD *)this + 37);
  v6 = *std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::find(
          (__int64)this + 296,
          &v8,
          v11) != v5;
  if ( v12 >= 8 )
    operator delete(v11[0]);
  v12 = 7LL;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  LeaveCriticalSection(v4);
  return v6;
}
