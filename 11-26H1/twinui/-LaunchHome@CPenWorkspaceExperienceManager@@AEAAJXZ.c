/*
 * XREFs of ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180021DC8
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180021CB8 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18000C040 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ @ 0x180021064 (-_Myptr@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAPEBGXZ.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002183C (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180021F4C (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ?PenMenu_LaunchInitiated@PWSExperienceManagerTelemetry@@SAXXZ @ 0x1800F8378 (-PenMenu_LaunchInitiated@PWSExperienceManagerTelemetry@@SAXXZ.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1800FA024 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1800FDA50 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18010432C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1801E4BA4 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801E7BA0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@AEAA-.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchHome(CPenWorkspaceExperienceManager *this)
{
  unsigned int v2; // r8d
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  const unsigned __int16 *v7; // rax
  unsigned int v8; // ebx
  int v10; // [rsp+40h] [rbp-148h] BYREF
  __int16 v11; // [rsp+44h] [rbp-144h]
  __int64 v12; // [rsp+48h] [rbp-140h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-138h] BYREF
  _BYTE v14[8]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v15[128]; // [rsp+68h] [rbp-120h] BYREF
  _BYTE v16[104]; // [rsp+E8h] [rbp-A0h] BYREF
  _QWORD v17[4]; // [rsp+150h] [rbp-38h] BYREF

  v2 = *(_DWORD *)Feature_PMC__descriptor;
  if ( (*(_DWORD *)Feature_PMC__descriptor & 4) == 0 )
  {
    v12 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::GetCachedFeatureEnabledState(this, &v12);
    v2 = v12;
  }
  v10 = 1;
  v11 = 3;
  wil::details::ReportUsageToService(
    (struct wil_details_FeatureReportingCache *)&unk_1804E0F30,
    0x164224Eu,
    (v2 >> 10) & 1,
    (v2 >> 11) & 1,
    (__int64)&v10,
    1u,
    3);
  PWSExperienceManagerTelemetry::PenMenu_LaunchInitiated();
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v13);
  v3 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v14, L"LaunchMode=Home");
  v4 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v3, L"&x=");
  v5 = std::basic_ostream<unsigned short>::operator<<(v4, *((unsigned int *)this + 122));
  v6 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v5, L"&y=");
  std::basic_ostream<unsigned short>::operator<<(v6, *((unsigned int *)this + 123));
  std::basic_stringbuf<unsigned short>::str(v15, v17);
  v7 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v17);
  v8 = CPenWorkspaceExperienceManager::ShowInternal(this, v7);
  std::wstring::~wstring((__int64)v17);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v16);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v16);
  return v8;
}
