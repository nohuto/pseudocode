/*
 * XREFs of ?LoadScenariosFromTelemetryService@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x180042FB0
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAI@Z @ 0x18001F460 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_18001F460.c)
 *     ?reset@?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVCMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x180025B68 (-reset@-$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VCMemoryMapped.c)
 *     ?LoadScenariosFromTelemetryServiceImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800431D8 (-LoadScenariosFromTelemetryServiceImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_NAEAV-$b.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromTelemetryService(
        Microsoft::Diagnostics::CScenarioManager *this,
        bool *a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  unsigned int ScenariosFromTelemetryServiceImpl; // esi
  void **v9; // rdi
  void **v10; // r10
  void **v11; // r9
  int v12; // [rsp+58h] [rbp-49h] BYREF
  __int64 v13; // [rsp+60h] [rbp-41h]
  void **v14; // [rsp+68h] [rbp-39h] BYREF
  __int64 v15; // [rsp+78h] [rbp-29h]
  unsigned __int64 v16; // [rsp+80h] [rbp-21h]
  void *v17[3]; // [rsp+88h] [rbp-19h] BYREF
  unsigned __int64 v18; // [rsp+A0h] [rbp-1h]
  void *pData[3]; // [rsp+A8h] [rbp+7h] BYREF
  unsigned __int64 v20; // [rsp+C0h] [rbp+1Fh]

  v13 = -2LL;
  v12 = 0;
  v20 = 7LL;
  pData[2] = 0LL;
  LOWORD(pData[0]) = 0;
  std::wstring::assign(pData, (char *)L"DownloadScenariosFromOneSettings", aDownloadscenar[0] != 0 ? 0x20 : 0);
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)pData, &v12);
  if ( v20 >= 8 )
    operator delete(pData[0]);
  if ( v12 == 1 )
  {
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x100000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
    {
      TlgWrite(v4, &unk_180111409, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *((_DWORD *)this + 126) = -1;
    return 0LL;
  }
  else
  {
    v18 = 7LL;
    v17[2] = 0LL;
    LOWORD(v17[0]) = 0;
    v16 = 7LL;
    v15 = 0LL;
    LOWORD(v14) = 0;
    ScenariosFromTelemetryServiceImpl = Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromTelemetryServiceImpl((_DWORD)this);
    v9 = (void **)*((_QWORD *)this + 70);
    if ( v9 )
    {
      operator delete[](v9[3]);
      operator delete(v9);
      *((_QWORD *)this + 70) = 0LL;
    }
    if ( *((_QWORD *)this + 69) )
      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::reset((_QWORD **)this + 69, 0LL);
    v10 = (void **)&v14;
    if ( v16 >= 8 )
      v10 = v14;
    v11 = v17;
    if ( v18 >= 8 )
      v11 = (void **)v17[0];
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      &GUID_NULL,
      &GUID_NULL,
      32LL,
      400LL,
      ScenariosFromTelemetryServiceImpl,
      ScenariosFromTelemetryServiceImpl != 0 ? 3 : 1,
      L"Updated tel manifest. Old Ver: %s; New Ver: %s; Changed: %d.",
      v11,
      v10,
      *a2);
    if ( v16 >= 8 )
      operator delete(v14);
    v16 = 7LL;
    v15 = 0LL;
    LOWORD(v14) = 0;
    if ( v18 >= 8 )
      operator delete(v17[0]);
    return ScenariosFromTelemetryServiceImpl;
  }
}
