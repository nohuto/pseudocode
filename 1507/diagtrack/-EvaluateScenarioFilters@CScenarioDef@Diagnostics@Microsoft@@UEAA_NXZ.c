/*
 * XREFs of ?EvaluateScenarioFilters@CScenarioDef@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180051E70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??1?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@QEAA@XZ @ 0x18001BAD4 (--1-$map@U-$pair@W4DataModelType@@_K@std@@HU-$less@U-$pair@W4DataModelType@@_K@std@@@2@V-$alloca.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@XZ @ 0x18002EC00 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioTyp.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::CScenarioDef::EvaluateScenarioFilters(
        Microsoft::Diagnostics::CScenarioDef *this)
{
  char v2; // si
  bool IsTestHookEnabled; // bl
  __int64 *i; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r15
  int v8; // edi
  _QWORD *v9; // rax
  __int128 v11; // [rsp+48h] [rbp-39h] BYREF
  void *v12[3]; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int16 v13[4]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v14; // [rsp+80h] [rbp-1h]
  unsigned __int64 v15; // [rsp+88h] [rbp+7h]
  void *v16[4]; // [rsp+90h] [rbp+Fh] BYREF

  v12[2] = (void *)-2LL;
  v2 = 1;
  v15 = 7LL;
  v14 = 0LL;
  v13[0] = 0;
  std::wstring::assign((void **)v13, (char *)L"SkipDeploymentFilters", 0x15uLL);
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v13);
  if ( v15 >= 8 )
    operator delete(*(void **)v13);
  if ( !IsTestHookEnabled )
  {
    for ( i = (__int64 *)*((_QWORD *)this + 51); i != *((__int64 **)this + 52); i += 2 )
    {
      v11 = 0LL;
      v5 = i[1];
      v6 = *i;
      if ( v5 )
        _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
      std::_Ptr_base<CHttpRequest>::_Reset0(&v11, v6, v5);
      v12[0] = 0LL;
      v12[1] = 0LL;
      v12[0] = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>::_Buyheadnode();
      v7 = v11;
      v8 = (**(__int64 (__fastcall ***)(_QWORD, void **))v11)(v11, v12);
      std::map<std::pair<enum DataModelType,unsigned __int64>,int>::~map<std::pair<enum DataModelType,unsigned __int64>,int>(v12);
      if ( v8 != 1 )
      {
        v2 = 0;
        if ( v8 == 2 )
        {
          v9 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v7 + 8LL))(v7, v16);
          if ( v9[3] >= 8uLL )
            v9 = (_QWORD *)*v9;
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            (char *)this + 8,
            &GUID_NULL,
            23LL,
            900LL,
            87,
            3,
            L"Scenario has an invalid filter. Filter is: %s.",
            v9);
          if ( v16[3] >= (void *)8 )
            operator delete(v16[0]);
        }
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v11);
        return v2;
      }
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v11);
    }
  }
  return v2;
}
