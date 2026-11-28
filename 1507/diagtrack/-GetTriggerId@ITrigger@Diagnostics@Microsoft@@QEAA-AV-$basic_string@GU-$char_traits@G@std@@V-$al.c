/*
 * XREFs of ?GetTriggerId@ITrigger@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006572C
 * Callers:
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?SerializeTriggerToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@@Z @ 0x180075E18 (-SerializeTriggerToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_str.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITrigger::GetTriggerId(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((void **)a2, (void **)(a1 + 128), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a2;
}
