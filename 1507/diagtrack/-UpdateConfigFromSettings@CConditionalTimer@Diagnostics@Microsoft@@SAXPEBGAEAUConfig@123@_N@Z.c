/*
 * XREFs of ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z @ 0x180051314
 * Callers:
 *     ?RefreshAndSetManifestAndSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180048204 (-RefreshAndSetManifestAndSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800600F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ @ 0x180060DB0 (-NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180018DEC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180018DEC.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAI@Z @ 0x18001F460 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_18001F460.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
        unsigned __int16 *a1,
        struct Microsoft::Diagnostics::CConditionalTimer::Config *a2,
        char a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  void *Src[3]; // [rsp+30h] [rbp-51h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-39h]
  void *v15[2]; // [rsp+50h] [rbp-31h] BYREF
  __int64 v16; // [rsp+60h] [rbp-21h]
  unsigned __int64 v17; // [rsp+68h] [rbp-19h]
  void *v18[4]; // [rsp+70h] [rbp-11h] BYREF
  void *v19[3]; // [rsp+90h] [rbp+Fh] BYREF
  unsigned __int64 v20; // [rsp+A8h] [rbp+27h]

  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  std::wstring::assign(v15, (char *)L"Timers.", 7uLL);
  v6 = std::operator+<unsigned short>(v19, v15, a1);
  std::operator+<unsigned short>(v18, v6, L".");
  if ( v20 >= 8 )
    operator delete(v19[0]);
  v20 = 7LL;
  v19[2] = 0LL;
  LOWORD(v19[0]) = 0;
  if ( v17 >= 8 )
    operator delete(v15[0]);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  if ( a3 )
  {
    v7 = std::operator+<unsigned short>(Src, v18, L"OnAcTimeoutMs");
    Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v7, a2);
    if ( v14 >= 8 )
      operator delete(Src[0]);
  }
  v8 = std::operator+<unsigned short>(Src, v18, L"OnBatteryMs");
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v8, (_DWORD *)a2 + 1);
  if ( v14 >= 8 )
    operator delete(Src[0]);
  v9 = std::operator+<unsigned short>(Src, v18, L"OnBatterySaverMs");
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v9, (_DWORD *)a2 + 3);
  if ( v14 >= 8 )
    operator delete(Src[0]);
  v10 = std::operator+<unsigned short>(Src, v18, L"OnCostedNetworkMs");
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v10, (_DWORD *)a2 + 2);
  if ( v14 >= 8 )
    operator delete(Src[0]);
  v11 = std::operator+<unsigned short>(Src, v18, L"FuzzWindowMs");
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v11, (_DWORD *)a2 + 5);
  if ( v14 >= 8 )
    operator delete(Src[0]);
  v12 = std::operator+<unsigned short>(Src, v18, L"overBatteryThresholdMs");
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v12, (_DWORD *)a2 + 4);
  if ( v14 >= 8 )
    operator delete(Src[0]);
  if ( v18[3] >= (void *)8 )
    operator delete(v18[0]);
}
