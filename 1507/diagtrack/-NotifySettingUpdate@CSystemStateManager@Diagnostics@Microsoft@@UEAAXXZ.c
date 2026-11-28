/*
 * XREFs of ?NotifySettingUpdate@CSystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18002A330
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAI@Z @ 0x18001F460 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_18001F460.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSystemStateManager::NotifySettingUpdate(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  char Setting; // di
  unsigned __int8 v3; // cl
  int v4; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  void *v6[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v7; // [rsp+48h] [rbp-20h]

  v5 = -2LL;
  v4 = 0;
  v7 = 7LL;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  std::wstring::assign(v6, (char *)L"PowerMonitor.BatteryConsumptionThreshold", 0x28uLL);
  Setting = Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v6, &v4);
  if ( v7 >= 8 )
    operator delete(v6[0]);
  if ( !Setting || (v3 = v4, (unsigned int)(v4 - 1) > 0x63) )
  {
    v3 = 10;
    v4 = 10;
  }
  _InterlockedExchange((volatile __int32 *)this + 34, v3);
}
