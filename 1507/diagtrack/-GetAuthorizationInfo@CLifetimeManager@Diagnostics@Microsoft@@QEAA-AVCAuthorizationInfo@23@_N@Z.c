/*
 * XREFs of ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x1800054F8
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@I@Z @ 0x180031E10 (-CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VCIn.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F490 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180041D84 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TryAddHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBUHeartBeatCounters@23@@Z @ 0x18006369C (-TryAddHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBUHeartBeatCounters@23@@Z.c)
 *     ?TryAddConnectivityHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJI_KII@Z @ 0x180063878 (-TryAddConnectivityHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJI_KII@Z.c)
 *     ?TryAddLatencyData@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBULatencyDataCounters@23@@Z @ 0x180063A6C (-TryAddLatencyData@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBULatencyDataCounters@23@@Z.c)
 *     ?WriteSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAJPEBGV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_KW4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x180064350 (-WriteSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAJPEBGV-$shared_ptr@VCProperty@Di.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180088F5C (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180089B00 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008B670 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RecordEventBodyProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVCEventDecoder@23@@Z @ 0x18008FBC8 (-RecordEventBodyProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEvent.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180014064 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18002AAE4 (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18002AEB8 (-LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 */

unsigned int *__fastcall Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
        __int64 a1,
        unsigned int *a2,
        char a3)
{
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  unsigned __int32 v7; // esi
  __int64 v8; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  int v13; // eax
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v17; // [rsp+40h] [rbp+18h] BYREF

  _m_prefetchw((const void *)(a1 + 272));
  v5 = *(_DWORD *)(a1 + 272);
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 272), v5, v5);
  }
  while ( v6 != v5 );
  *a2 = v5;
  v7 = v5;
  if ( a3 && !*(_BYTE *)(a1 + 276) )
  {
    *a2 = *(_DWORD *)Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromOs(&v17);
    if ( (`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::`local static guard' & 1) == 0 )
    {
      `Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::`local static guard' |= 1u;
      _InterlockedExchange(&`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime, 1);
    }
    if ( *a2 != v7 )
      goto LABEL_11;
    _m_prefetchw(&`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime);
    v9 = `Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime;
    do
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange(
             &`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime,
             v9,
             v9);
    }
    while ( v10 != v9 );
    if ( v9 )
    {
LABEL_11:
      _m_prefetchw(&`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime);
      v11 = `Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime;
      do
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange(
                &`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime,
                v11,
                v11);
      }
      while ( v12 != v11 );
      LOBYTE(v8) = v11 != 0;
      Microsoft::Diagnostics::CAuthorizationInfo::LogStateToSynthetic(a2, v7, v8);
      _InterlockedExchange(&`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime, 0);
      if ( *a2 != v7 )
      {
        v13 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
                (const unsigned __int16 *)&psz.Data4[4],
                L"DiagTrackAuthorization",
                *a2);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x97,
            (unsigned int)"base\\diagnosis\\diagtrack\\include\\LifetimeManager.h",
            (const char *)(unsigned int)v13,
            v15);
      }
    }
    *(_DWORD *)(a1 + 272) = *a2;
  }
  return a2;
}
