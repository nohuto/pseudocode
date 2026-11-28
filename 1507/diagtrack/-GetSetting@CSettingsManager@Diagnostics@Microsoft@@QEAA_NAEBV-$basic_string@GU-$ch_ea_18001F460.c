/*
 * XREFs of ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAI@Z @ 0x18001F460
 * Callers:
 *     ?NotifySettingUpdate@CPiiHashSeedManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180005690 (-NotifySettingUpdate@CPiiHashSeedManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?NotifySettingUpdate@CSystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18002A330 (-NotifySettingUpdate@CSystemStateManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ThrottleMonitorCallBack@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002D490 (-ThrottleMonitorCallBack@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800402BC (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18004104C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadScenariosFromTelemetryService@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x180042FB0 (-LoadScenariosFromTelemetryService@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z @ 0x180051314 (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800600F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18007F4DC (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 * Callees:
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18001F3C0 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CSettingsManager::GetSetting(__int64 a1, __int64 a2, _DWORD *a3)
{
  char v4; // bl
  const wchar_t *v5; // rcx
  wchar_t *String[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-18h]

  v8 = 7LL;
  v4 = 0;
  String[2] = 0LL;
  LOWORD(String[0]) = 0;
  if ( Microsoft::Diagnostics::CSettingsManager::GetSetting(a1, a2, (void **)String) )
  {
    v5 = (const wchar_t *)String;
    if ( v8 >= 8 )
      v5 = String[0];
    *a3 = _wcstoui64(v5, 0LL, 0);
    v4 = 1;
  }
  if ( v8 >= 8 )
    operator delete(String[0]);
  return v4;
}
