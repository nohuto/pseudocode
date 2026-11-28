/*
 * XREFs of ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x180063F24
 * Callers:
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?TryAddHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBUHeartBeatCounters@23@@Z @ 0x18006369C (-TryAddHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBUHeartBeatCounters@23@@Z.c)
 *     ?TryAddConnectivityHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJI_KII@Z @ 0x180063878 (-TryAddConnectivityHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJI_KII@Z.c)
 *     ?TryAddLatencyData@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBULatencyDataCounters@23@@Z @ 0x180063A6C (-TryAddLatencyData@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBULatencyDataCounters@23@@Z.c)
 *     ?WriteSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAJPEBGV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_KW4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x180064350 (-WriteSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAJPEBGV-$shared_ptr@VCProperty@Di.c)
 * Callees:
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x180063C48 (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_t.c)
 *     Template_zll @ 0x180065354 (Template_zll.c)
 */

char __fastcall Microsoft::Diagnostics::CAsimovUploader::PersistEvent(__int64 a1, __int64 *a2, char a3, char a4)
{
  __int64 *v6; // rbx
  char result; // al
  int v8; // edx
  int v9; // ecx

  v6 = a2;
  result = Microsoft::Diagnostics::CAsimovUploader::WriteEventToDatabase(a1, a2, a3, a4);
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
  {
    if ( (unsigned __int64)v6[3] >= 8 )
      v6 = (__int64 *)*v6;
    return Template_zll(v9, v8, (_DWORD)v6, a3, a4);
  }
  return result;
}
