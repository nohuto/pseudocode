/*
 * XREFs of ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?PenMenu_LaunchInitiated@PWSExperienceManagerTelemetry@@SAXXZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchHome(CPenWorkspaceExperienceManager *this)
{
  unsigned int v2; // r8d
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  WCHAR *v8; // rax
  unsigned int v9; // ebx
  int v11; // [rsp+40h] [rbp-148h] BYREF
  __int16 v12; // [rsp+44h] [rbp-144h]
  __int64 v13; // [rsp+48h] [rbp-140h] BYREF
  __int64 v14; // [rsp+50h] [rbp-138h] BYREF
  _BYTE v15[8]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v16[128]; // [rsp+68h] [rbp-120h] BYREF
  _BYTE v17[104]; // [rsp+E8h] [rbp-A0h] BYREF
  _QWORD v18[4]; // [rsp+150h] [rbp-38h] BYREF

  v2 = *(_DWORD *)Feature_PMC__descriptor;
  if ( (*(_DWORD *)Feature_PMC__descriptor & 4) == 0 )
  {
    v13 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::GetCachedFeatureEnabledState(this, &v13);
    v2 = v13;
  }
  v11 = 1;
  v12 = 3;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)&unk_1804E0F30,
    0x164224Eu,
    (v2 >> 10) & 1,
    (v2 >> 11) & 1,
    (__int64)&v11,
    1u,
    3);
  PWSExperienceManagerTelemetry::PenMenu_LaunchInitiated(v3);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(&v14);
  v4 = std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v15, (__int64)L"LaunchMode=Home");
  v5 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v4, (__int64)L"&x=");
  v6 = std::basic_ostream<unsigned short>::operator<<(v5, *((unsigned int *)this + 122));
  v7 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v6, (__int64)L"&y=");
  std::basic_ostream<unsigned short>::operator<<(v7, *((unsigned int *)this + 123));
  std::basic_stringbuf<unsigned short>::str((__int64)v16, (__int64)v18);
  v8 = (WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v18);
  v9 = CPenWorkspaceExperienceManager::ShowInternal(this, v8);
  std::wstring::~wstring((__int64)v18);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v17);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((__int64)v17);
  return v9;
}
