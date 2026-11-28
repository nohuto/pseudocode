/*
 * XREFs of ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180001620 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::CTracer::m_traceBufferBudgetBytesRemaining__ @ 0x1800018C0 (_dynamic_initializer_for__Microsoft--Diagnostics--CTracer--m_traceBufferBudgetBytesRemaining__.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800164A0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18001E5AC (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?GetQueryParameters@CSettingsManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800242F4 (-GetQueryParameters@CSettingsManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_trait.c)
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180028D7C (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800296B8 (--0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18002AAE4 (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180037D34 (--0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039540 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DDF4 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateTraceState@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180046B28 (-UpdateTraceState@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetStudyIdForPartner@CScenarioManager@Diagnostics@Microsoft@@AEAAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180046CCC (-GetStudyIdForPartner@CScenarioManager@Diagnostics@Microsoft@@AEAAIAEBV-$basic_string@GU-$char_t.c)
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KII@Z @ 0x18005ECF0 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x18005FE70 (-CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800600F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180065808 (--0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180068A78 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007572C (--0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800822D4 (-GetAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180082680 (-GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180088F5C (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x18008C1C0 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 *     ?IsConsentLevelEverything@CWERLoggerPhone@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800BCD80 (-IsConsentLevelEverything@CWERLoggerPhone@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     _lambda_8a6429fd009d2242b0e38660369fddb5_::operator() @ 0x1800143B8 (_lambda_8a6429fd009d2242b0e38660369fddb5_--operator().c)
 *     ??$ScopeExit@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@details@0@$$QEAV_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@Z @ 0x180018E24 (--$ScopeExit@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_68e98.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  PVOID pvData; // r8
  LPCWSTR v4; // r10
  LPCWSTR v5; // r11
  LSTATUS ValueW; // eax
  signed int v7; // ecx
  unsigned int v8; // ebx
  _QWORD v10[4]; // [rsp+40h] [rbp-9h] BYREF
  _BYTE v11[32]; // [rsp+60h] [rbp+17h] BYREF
  char v12; // [rsp+80h] [rbp+37h]
  const unsigned __int16 *v13; // [rsp+B0h] [rbp+67h] BYREF
  const unsigned __int16 *v14; // [rsp+B8h] [rbp+6Fh] BYREF
  signed int v15; // [rsp+C0h] [rbp+77h] BYREF
  DWORD pcbData; // [rsp+C8h] [rbp+7Fh] BYREF

  v14 = a2;
  v13 = a1;
  v15 = 0;
  v10[0] = &v13;
  pcbData = 4;
  v10[1] = &v14;
  v10[2] = a3;
  v10[3] = &v15;
  wil::ScopeExit<_lambda_68e98d89119633551dfa3d5f8fbbde60_>(v11, v10);
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, v4, v5, 0x18u, 0LL, pvData, &pcbData);
  v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v7 = ValueW;
  v8 = 0;
  v15 = v7;
  if ( v7 < 0 )
    v8 = v7;
  if ( v12 )
  {
    v12 = 0;
    lambda_8a6429fd009d2242b0e38660369fddb5_::operator()(v11);
  }
  return v8;
}
