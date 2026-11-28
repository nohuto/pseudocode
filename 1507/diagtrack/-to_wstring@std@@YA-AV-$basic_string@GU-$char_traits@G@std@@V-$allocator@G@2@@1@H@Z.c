/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18002B230
 * Callers:
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18002B2D8 (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@std.c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002B37C (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x18002BB9C (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@AEBU_GUID@@0$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180079C48 (-GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-A.c)
 *     ?RecordOtherEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@@Z @ 0x18008F558 (-RecordOtherEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@@Z.c)
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B2760 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 *     ?IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B8C90 (-IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map.c)
 *     ?Query@CIsACOnMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BC080 (-Query@CIsACOnMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?Query@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BC1D0 (-Query@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_tra.c)
 *     ?Query@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BC330 (-Query@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_tr.c)
 *     ??0CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BC4B0 (--0CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void **__fastcall std::to_wstring(void **a1, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-A8h]
  wchar_t Buffer[64]; // [rsp+30h] [rbp-98h] BYREF

  v2 = 0LL;
  v6 = 0;
  swprintf_s(Buffer, 0x40uLL, L"%d", a2, v6);
  a1[3] = (void *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  if ( Buffer[0] )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Buffer[v4] );
    v2 = v4;
  }
  std::wstring::assign(a1, (char *)Buffer, v2);
  return a1;
}
