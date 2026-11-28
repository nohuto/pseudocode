/*
 * XREFs of ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x18001F4FC
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800230E4 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180041D84 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x1800117EC (-GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18001F3C0 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18001F72C (-HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV-$basic_string@GU-$char_tra.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CSettingsManager::GetSetting(__int64 a1, void **a2, CLSID *a3)
{
  char v6; // bl
  int v7; // edi
  void *v9[4]; // [rsp+28h] [rbp-49h] BYREF
  void *v10[7]; // [rsp+48h] [rbp-29h] BYREF
  void *v11[3]; // [rsp+80h] [rbp+Fh] BYREF
  unsigned __int64 v12; // [rsp+98h] [rbp+27h]

  v10[6] = (void *)-2LL;
  v12 = 7LL;
  v6 = 0;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  if ( Microsoft::Diagnostics::CSettingsManager::GetSetting(a1, (__int64)a2, v11) )
  {
    v7 = Microsoft::Diagnostics::Utils::GUIDFromString((LPCOLESTR *)v11, a3);
    if ( v7 >= 0 )
    {
      v6 = 1;
    }
    else
    {
      v10[5] = v10;
      v10[3] = (void *)7;
      v10[2] = 0LL;
      LOWORD(v10[0]) = 0;
      std::wstring::assign(v10, v11, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v9[3] = (void *)7;
      v9[2] = 0LL;
      LOWORD(v9[0]) = 0;
      std::wstring::assign(v9, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      Microsoft::Diagnostics::CSettingsManager::HandleInvalidSetting(a1, (unsigned int)v7, v9, v10);
    }
  }
  if ( v12 >= 8 )
    operator delete(v11[0]);
  return v6;
}
