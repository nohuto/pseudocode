/*
 * XREFs of ?TryAddConnectivityHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJI_KII@Z @ 0x180063878
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x1800054F8 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x180063F24 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063F80 (-TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063FE8 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSyntheticEventTypeSampledIn@CAsimovUploader@Diagnostics@Microsoft@@CA_NPEBGW4TriggerLatency@@W4TriggerPersistence@@_KAEAUTriggerSettings@23@@Z @ 0x180064054 (-IsSyntheticEventTypeSampledIn@CAsimovUploader@Diagnostics@Microsoft@@CA_NPEBGW4TriggerLatency@@.c)
 *     ?SerializeConnectivityHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@I_KII@Z @ 0x1800769CC (-SerializeConnectivityHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::TryAddConnectivityHeartBeat(
        int a1,
        __int64 a2,
        int a3,
        int a4)
{
  Microsoft::Diagnostics::CAsimovUploader *v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 *v13; // rcx
  __int64 v15; // r9
  char v16; // di
  __int64 v17; // r8
  unsigned int v18; // [rsp+40h] [rbp-88h] BYREF
  double v19; // [rsp+48h] [rbp-80h] BYREF
  int v20; // [rsp+50h] [rbp-78h]
  char v21; // [rsp+54h] [rbp-74h]
  __int64 v22; // [rsp+58h] [rbp-70h]
  void *v23[4]; // [rsp+60h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v22 = -2LL;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180143748, 0LL, 0LL)
    || !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801436D0, 0LL, 0LL)
    || (_m_prefetchw((char *)qword_1801436D0 + 540), !_InterlockedOr(
                                                        (volatile signed __int32 *)qword_1801436D0 + 135,
                                                        0)) )
  {
    v9 = 21LL;
    v10 = 1510LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v10,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
             (const char *)v9);
  }
  v8 = qword_180143748;
  if ( !*((_QWORD *)qword_180143748 + 4) )
  {
    v9 = 1115LL;
    v10 = 1518LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v10,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
             (const char *)v9);
  }
  if ( (*Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v18, 0) & 2) == 0 )
  {
    v9 = 1296LL;
    v10 = 1523LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v10,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
             (const char *)v9);
  }
  v19 = DOUBLE_N1_0;
  v20 = 0xFFFF;
  v21 = 0;
  v13 = &Microsoft::Diagnostics::CAsimovTriggerSerializer::k_connectivityHeartBeatEventName;
  if ( (unsigned __int64)qword_180143978 >= 8 )
    v13 = (__int64 *)Microsoft::Diagnostics::CAsimovTriggerSerializer::k_connectivityHeartBeatEventName;
  LOBYTE(v11) = a1 == 1;
  LOBYTE(v12) = 1;
  if ( !(unsigned __int8)Microsoft::Diagnostics::CAsimovUploader::IsSyntheticEventTypeSampledIn(
                           v13,
                           v11,
                           v12,
                           0x800000000000LL,
                           &v19) )
    return 2147943696LL;
  Microsoft::Diagnostics::CAsimovTriggerSerializer::SerializeConnectivityHeartBeatToJsonObject(
    (_DWORD)v8 + 256,
    (unsigned int)v23,
    (unsigned int)&v19,
    a1,
    a2,
    a3,
    a4);
  LOBYTE(v15) = BYTE1(v20);
  v16 = v20;
  LOBYTE(v17) = v20;
  Microsoft::Diagnostics::CAsimovUploader::PersistEvent(v8, v23, v17, v15);
  if ( v16 )
    Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer(v8);
  else
    Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer(v8);
  if ( v23[3] >= (void *)8 )
    operator delete(v23[0]);
  return 0LL;
}
