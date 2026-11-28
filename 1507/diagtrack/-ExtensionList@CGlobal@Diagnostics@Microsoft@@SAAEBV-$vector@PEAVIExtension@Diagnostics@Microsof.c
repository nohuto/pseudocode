/*
 * XREFs of ?ExtensionList@CGlobal@Diagnostics@Microsoft@@SAAEBV?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18000B098
 * Callers:
 *     ?CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x18005E250 (-CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCWERLoggerBase@Diag.c)
 *     ?CreateScenarioManager@CScenarioManagerFactory@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCScenarioManager@Diagnostics@Microsoft@@U?$default_delete@VCScenarioManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18005E450 (-CreateScenarioManager@CScenarioManagerFactory@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VCScenar.c)
 *     ?CreateConsumer@CConsumerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18005E570 (-CreateConsumer@CConsumerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIConsumer@Diagnostics.c)
 *     ?CreateMetadata@CMetadataFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005E75C (-CreateMetadata@CMetadataFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCMetadata@Diagnostics.c)
 *     ?CreateTrigger@CTriggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005E8C4 (-CreateTrigger@CTriggerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?CreateAction@CActionFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x18005EA2C (-CreateAction@CActionFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIAction@Diagnostics@Micro.c)
 *     ?CreateFilter@CFilterFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005EB88 (-CreateFilter@CFilterFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilter@Diagnostics@Micro.c)
 * Callees:
 *     atexit @ 0x1800DD654 (atexit.c)
 */

__int128 *Microsoft::Diagnostics::CGlobal::ExtensionList()
{
  if ( (`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::`local static guard' & 1) == 0 )
  {
    qword_180144A98 = 0LL;
    `Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::`local static guard' |= 1u;
    `Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::emptyVector = 0LL;
    atexit(`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::`dynamic atexit destructor for 'emptyVector'');
  }
  if ( qword_180143750 )
    return (__int128 *)(qword_180143750 + 8);
  else
    return &`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::emptyVector;
}
