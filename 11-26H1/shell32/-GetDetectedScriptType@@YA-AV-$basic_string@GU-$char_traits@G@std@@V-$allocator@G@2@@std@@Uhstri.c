/*
 * XREFs of ?GetDetectedScriptType@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Uhstring@winrt@@@Z @ 0x18033C594
 * Callers:
 *     ?GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z @ 0x18033D2E4 (-GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z @ 0x18016A7F4 (--$_Construct@$00PEBG@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXQEBG_K@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802336D8 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetDetectedScriptType(__int64 a1, winrt::hstring *a2)
{
  const WCHAR *v4; // rax
  int v5; // r8d
  int StringScripts; // eax
  WCHAR Scripts[8]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  *(_OWORD *)Scripts = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v4 = winrt::hstring::c_str(a2);
  StringScripts = GetStringScripts(0, v4, v5, Scripts, 20);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( StringScripts > 1 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    std::wstring::_Construct<1,unsigned short const *>((char **)a1, Scripts, 4uLL);
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_WORD *)a1 = 0;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a2);
  return a1;
}
