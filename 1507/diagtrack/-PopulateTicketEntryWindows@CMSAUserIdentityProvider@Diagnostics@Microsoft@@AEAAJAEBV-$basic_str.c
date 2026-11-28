/*
 * XREFs of ?PopulateTicketEntryWindows@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D9030
 * Callers:
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D82C8 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$_Resetp@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEAAXPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180098780 (--$_Resetp@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$shared_ptr@$$CBV.c)
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAUMSAUserTicketData@Diagnostics@Microsoft@@@Z @ 0x1800D9464 (--$emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMSAUserTicketData@D.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateTicketEntryWindows(__int64 a1, __int64 a2)
{
  wil *v4; // rcx
  unsigned int v6; // eax
  _BYTE v7[16]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v8; // [rsp+38h] [rbp-30h] BYREF
  int v9; // [rsp+48h] [rbp-20h]
  _FILETIME FileTimeAsULL; // [rsp+50h] [rbp-18h]
  char v11; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = 0LL;
  std::shared_ptr<std::wstring const>::_Resetp<std::wstring const>(&v8);
  v11 = 0;
  FileTimeAsULL = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
  v9 = -2017124350;
  try
  {
    std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MSAUserTicketData,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>,0>>::emplace<std::wstring const &,Microsoft::Diagnostics::MSAUserTicketData>(
      a1 + 40,
      v7,
      a2,
      &v8);
  }
  catch ( ... )
  {
    v6 = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      379LL,
      (__int64)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)v6);
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v8);
  return 0LL;
}
