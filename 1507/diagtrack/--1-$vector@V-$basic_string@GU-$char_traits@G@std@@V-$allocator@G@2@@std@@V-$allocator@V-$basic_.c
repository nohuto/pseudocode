/*
 * XREFs of ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180009DB0
 * Callers:
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001EDA0 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18001F8B8 (-LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18002CBB0 (-DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAEBU_GUID@@@Z@s.c)
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18004638C (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBV-$shar.c)
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x1800626D0 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     UtcSysprepGeneralize$dtor$18 @ 0x1800DE9BD (UtcSysprepGeneralize$dtor$18.c)
 *     _Microsoft::Diagnostics::Utils::SplitString_::_1_::dtor$0 @ 0x1800DF335 (_Microsoft--Diagnostics--Utils--SplitString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadLatest_::_1_::dtor$2 @ 0x1800DFE14 (_Microsoft--Diagnostics--CSettingsManager--DownloadLatest_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CSettingsManager::LoadAllSettingsFiles_::_1_::dtor$6 @ 0x1800DFEFE (_Microsoft--Diagnostics--CSettingsManager--LoadAllSettingsFiles_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CDatabase::DeleteExpiredScenarios_::_1_::dtor$2 @ 0x1800E0F6A (_Microsoft--Diagnostics--CDatabase--DeleteExpiredScenarios_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings_::_1_::dtor$0 @ 0x1800E3388 (_Microsoft--Diagnostics--CScenarioManager--GetTriggerSettings_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::ParseResponseHeaders_::_1_::dtor$1 @ 0x1800E5744 (_Microsoft--Diagnostics--CAsimovUploader--ParseResponseHeaders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadScenario_::_1_::dtor$2 @ 0x1800E5786 (_Microsoft--Diagnostics--CAsimovUploader--UploadScenario_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<std::wstring>::~vector<std::wstring>(__int64 a1)
{
  void **v1; // rbx
  void **v3; // rsi

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void ***)(a1 + 8);
    while ( v1 != v3 )
    {
      if ( (unsigned __int64)v1[3] >= 8 )
        operator delete(*v1);
      v1[3] = (void *)7;
      v1[2] = 0LL;
      *(_WORD *)v1 = 0;
      v1 += 4;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
