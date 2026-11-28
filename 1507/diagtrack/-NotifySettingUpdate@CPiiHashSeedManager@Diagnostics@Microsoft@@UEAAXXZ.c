/*
 * XREFs of ?NotifySettingUpdate@CPiiHashSeedManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180005690
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAI@Z @ 0x18001F460 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_18001F460.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CPiiHashSeedManager::NotifySettingUpdate(
        Microsoft::Diagnostics::CPiiHashSeedManager *this)
{
  __int32 v2; // eax
  unsigned int v3; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+28h] [rbp-40h]
  void *v5[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v6; // [rsp+48h] [rbp-20h]

  v4 = -2LL;
  v3 = 43200;
  v6 = 7LL;
  v5[2] = 0LL;
  LOWORD(v5[0]) = 0;
  std::wstring::assign(v5, L"Asimov.HashCycleMinutes");
  Microsoft::Diagnostics::CSettingsManager::GetSetting(pv, v5, &v3);
  if ( v6 >= 8 )
    operator delete(v5[0]);
  v2 = 1;
  if ( v3 > 1 )
    v2 = v3;
  v3 = v2;
  _InterlockedExchange((volatile __int32 *)this + 2, v2);
}
