/*
 * XREFs of ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJPEBGV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_KW4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x1800645F8
 * Callers:
 *     ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18002AEB8 (-LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004DE70 (-LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@IUhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@7@@std@@@Z @ 0x18008AF70 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x1800BD6A0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?WriteSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAJPEBGV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_KW4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x180064350 (-WriteSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAJPEBGV-$shared_ptr@VCProperty@Di.c)
 *     ?push_back@?$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V?$allocator@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUSyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@Z @ 0x18006492C (-push_back@-$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V-$allocator@U.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
        char *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6)
{
  unsigned int v10; // edi
  __int128 v12; // [rsp+50h] [rbp-21h] BYREF
  RTL_SRWLOCK *v13; // [rsp+60h] [rbp-11h]
  char v14; // [rsp+68h] [rbp-9h]
  char *v15; // [rsp+70h] [rbp-1h] BYREF
  __int128 v16; // [rsp+78h] [rbp+7h] BYREF
  __int64 v17; // [rsp+88h] [rbp+17h]
  char v18; // [rsp+90h] [rbp+1Fh]
  char v19; // [rsp+91h] [rbp+20h]
  char v20; // [rsp+92h] [rbp+21h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180143748, 0LL, 0LL)
    && (Microsoft::Diagnostics::CAsimovUploader::m_allowAllSyntheticEvents
     || _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801436D0, 0LL, 0LL)
     && (_m_prefetchw((char *)qword_1801436D0 + 540), _InterlockedOr(
                                                        (volatile signed __int32 *)qword_1801436D0 + 135,
                                                        0))) )
  {
    v12 = 0LL;
    if ( &v12 != (__int128 *)a2 )
    {
      *((_QWORD *)&v12 + 1) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)&v12 = *(_QWORD *)a2;
      *(_QWORD *)a2 = 0LL;
    }
    v10 = Microsoft::Diagnostics::CAsimovUploader::WriteSyntheticEvent(
            (void **)qword_180143748,
            a1,
            &v12,
            a3,
            a4,
            a5,
            a6);
  }
  else
  {
    v13 = &gs_lifetimeManager;
    AcquireSRWLockExclusive(&gs_lifetimeManager);
    v14 = 1;
    v15 = a1;
    v16 = 0LL;
    if ( &v16 != (__int128 *)a2 )
    {
      *((_QWORD *)&v16 + 1) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)&v16 = *(_QWORD *)a2;
      *(_QWORD *)a2 = 0LL;
    }
    v17 = a3;
    v18 = a4;
    v19 = a5;
    v20 = a6;
    std::vector<Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent>::push_back(&qword_180143698, &v15);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v16);
    ReleaseSRWLockExclusive(&gs_lifetimeManager);
    v10 = 2;
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)a2);
  return v10;
}
