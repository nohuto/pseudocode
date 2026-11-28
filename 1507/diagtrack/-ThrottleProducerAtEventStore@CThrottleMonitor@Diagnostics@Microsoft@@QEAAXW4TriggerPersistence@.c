/*
 * XREFs of ?ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@@Z @ 0x18002DD60
 * Callers:
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Resetp@VITrigger@Diagnostics@Microsoft@@@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAAXPEAVITrigger@Diagnostics@Microsoft@@@Z @ 0x180007C30 (--$_Resetp@VITrigger@Diagnostics@Microsoft@@@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 *     ?GetProducerFromGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18002DFC0 (-GetProducerFromGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIForwarder@Dia.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18002E9C0 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Mic.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::ThrottleProducerAtEventStore(__int64 a1, char a2)
{
  char v2; // r13
  __int64 v3; // rsi
  __int64 v4; // r14
  unsigned int v5; // r12d
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  _QWORD *v8; // r15
  _DWORD *v9; // r14
  unsigned int v10; // ecx
  _DWORD *v11; // rax
  __int64 v12; // rax
  _DWORD *v13; // rax
  __int64 ProducerFromGuid; // rax
  unsigned __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 *v17; // rax
  __int64 i; // rax
  _QWORD *v19; // r8
  int v20; // eax
  unsigned __int128 v21; // [rsp+68h] [rbp-21h] BYREF
  __int128 v22; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v23[11]; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  __int64 v27; // [rsp+100h] [rbp+77h]
  char v28; // [rsp+108h] [rbp+7Fh] BYREF

  v2 = a2;
  v3 = a1;
  v4 = 2616LL * a2;
  v27 = v4;
  v5 = *(_DWORD *)(v4 + a1 + 2628);
  v21 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(&v21);
  v6 = *(_QWORD **)(v4 + v3 + 2632);
  v7 = (_QWORD *)*v6;
  v8 = (_QWORD *)v21;
  if ( (_QWORD *)*v6 != v6 )
  {
    do
    {
      v9 = (_DWORD *)v7[6];
      v10 = 0;
      v11 = v9;
      do
        v10 += *v11++;
      while ( v11 != v9 + 6 );
      if ( v10 >= v5 )
      {
        v12 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>>,0>>::find(
                           v3 + 5296,
                           &v28,
                           v7 + 4);
        if ( v12 == *(_QWORD *)(v3 + 5296) || !*(_BYTE *)(*(_QWORD *)(v12 + 48) + 48LL) )
        {
          v3 = a1;
        }
        else
        {
          v5 = 0;
          v13 = v9 + 6;
          while ( v9 != v13 )
            v5 += *v9++;
          v3 = a1;
          ProducerFromGuid = Microsoft::Diagnostics::CThrottleMonitor::GetProducerFromGuid(a1, v23, v7 + 4);
          v22 = 0LL;
          if ( &v22 == (__int128 *)ProducerFromGuid )
          {
            v15 = *((_QWORD *)&v22 + 1);
            v16 = (_QWORD *)v22;
          }
          else
          {
            v15 = *(_QWORD *)(ProducerFromGuid + 8);
            *(_QWORD *)(ProducerFromGuid + 8) = 0LL;
            v16 = *(_QWORD **)ProducerFromGuid;
            *(_QWORD *)ProducerFromGuid = 0LL;
          }
          *((_QWORD *)&v22 + 1) = *((_QWORD *)&v21 + 1);
          *(_QWORD *)&v22 = v8;
          v8 = v16;
          v21 = __PAIR128__(v15, (unsigned __int64)v16);
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v22);
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v23);
        }
      }
      if ( !*((_BYTE *)v7 + 25) )
      {
        v17 = (__int64 *)v7[2];
        if ( *((_BYTE *)v17 + 25) )
        {
          for ( i = v7[1]; !*(_BYTE *)(i + 25) && v7 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
            v7 = (_QWORD *)i;
          v7 = (_QWORD *)i;
        }
        else
        {
          do
          {
            v7 = v17;
            v17 = (__int64 *)*v17;
          }
          while ( !*((_BYTE *)v17 + 25) );
        }
      }
    }
    while ( v7 != v6 );
    v4 = v27;
    v2 = a2;
  }
  if ( v8 )
  {
    v19 = v8 + 2;
    if ( v8[5] >= 8uLL )
      v19 = (_QWORD *)*v19;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      &GUID_NULL,
      &GUID_NULL,
      11LL,
      2000LL,
      0,
      1,
      L"Throttled noisiest producer at Event Store. %s, Hit count in WL: %llu, Th: %f%, Persistence: %d",
      v19,
      v5,
      *(_QWORD *)(*(_QWORD *)(v4 + v3 + 2648) + 8LL * *(unsigned __int16 *)(v4 + v3 + 2672)),
      v2);
    v20 = (*(__int64 (__fastcall **)(_QWORD *))(*v8 + 32LL))(v8);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A2,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\throttlemonitor.cpp",
        (const char *)(unsigned int)v20);
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v21);
}
