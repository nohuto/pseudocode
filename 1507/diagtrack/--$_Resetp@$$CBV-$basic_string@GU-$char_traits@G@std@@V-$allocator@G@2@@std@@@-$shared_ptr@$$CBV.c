/*
 * XREFs of ??$_Resetp@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEAAXPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180098780
 * Callers:
 *     ?QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@IAEBUProcessKey@123@@Z @ 0x1800961C0 (-QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA-AV-$shared_ptr@$$CBV-$basic.c)
 *     ?GetUserSidForSession@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUSessionInfo@123@@Z @ 0x1800973FC (-GetUserSidForSession@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D82C8 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 *     ?PopulateTicketEntryPhone@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D8C6C (-PopulateTicketEntryPhone@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$basic_strin.c)
 *     ?PopulateTicketEntryWindows@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D9030 (-PopulateTicketEntryWindows@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$basic_str.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty_::_1_::catch$0 @ 0x1800EE63C (_Microsoft--Diagnostics--CMSAUserIdentityProvider--GetIdentityProperty_--_1_--catch$0.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::shared_ptr<std::wstring const>::_Resetp<std::wstring const>(_QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 result; // rax

  try
  {
    v2 = operator new(0x18uLL);
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<std::wstring const>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    result = std::_Ptr_base<CHttpRequest>::_Reset0(a1, 0LL, (__int64)v2);
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
