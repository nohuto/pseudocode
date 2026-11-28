/*
 * XREFs of ?TryAddHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBUHeartBeatCounters@23@@Z @ 0x18006369C
 * Callers:
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800291A8 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x1800054F8 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x180063F24 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063F80 (-TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063FE8 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSyntheticEventTypeSampledIn@CAsimovUploader@Diagnostics@Microsoft@@CA_NPEBGW4TriggerLatency@@W4TriggerPersistence@@_KAEAUTriggerSettings@23@@Z @ 0x180064054 (-IsSyntheticEventTypeSampledIn@CAsimovUploader@Diagnostics@Microsoft@@CA_NPEBGW4TriggerLatency@@.c)
 *     ?SerializeHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@_JAEBUHeartBeatCounters@23@@Z @ 0x180076780 (-SerializeHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_s.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::TryAddHeartBeat(
        int a1,
        const struct Microsoft::Diagnostics::HeartBeatCounters *a2)
{
  Microsoft::Diagnostics::CAsimovUploader *v4; // rbx
  __int64 v5; // r9
  __int64 v6; // rdx
  unsigned int *AuthorizationInfo; // rax
  __int64 v8; // r8
  __int64 *v9; // rcx
  __int64 v11; // r9
  char v12; // di
  __int64 v13; // r8
  unsigned int v14; // [rsp+30h] [rbp-68h] BYREF
  double v15; // [rsp+38h] [rbp-60h] BYREF
  int v16; // [rsp+40h] [rbp-58h]
  char v17; // [rsp+44h] [rbp-54h]
  __int64 v18; // [rsp+48h] [rbp-50h]
  void *v19[4]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v18 = -2LL;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180143748, 0LL, 0LL)
    || !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801436D0, 0LL, 0LL)
    || (_m_prefetchw((char *)qword_1801436D0 + 540), !_InterlockedOr(
                                                        (volatile signed __int32 *)qword_1801436D0 + 135,
                                                        0)) )
  {
    v5 = 21LL;
    v6 = 1441LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v6,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
             (const char *)v5);
  }
  v4 = qword_180143748;
  if ( !*((_QWORD *)qword_180143748 + 4) )
  {
    v5 = 1115LL;
    v6 = 1449LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v6,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
             (const char *)v5);
  }
  AuthorizationInfo = Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
                        (__int64)&gs_lifetimeManager,
                        &v14,
                        0);
  LOBYTE(v8) = 1;
  if ( (*AuthorizationInfo & 2) == 0 )
  {
    v5 = 1296LL;
    v6 = 1454LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v6,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
             (const char *)v5);
  }
  v15 = DOUBLE_N1_0;
  v16 = 0xFFFF;
  v17 = 0;
  v9 = &Microsoft::Diagnostics::CAsimovTriggerSerializer::k_heartBeatEventName;
  if ( (unsigned __int64)qword_180143958 >= 8 )
    v9 = (__int64 *)Microsoft::Diagnostics::CAsimovTriggerSerializer::k_heartBeatEventName;
  if ( !(unsigned __int8)Microsoft::Diagnostics::CAsimovUploader::IsSyntheticEventTypeSampledIn(
                           v9,
                           0LL,
                           v8,
                           0x800000000000LL,
                           &v15) )
    return 2147943696LL;
  Microsoft::Diagnostics::CAsimovTriggerSerializer::SerializeHeartBeatToJsonObject(
    (_DWORD)v4 + 256,
    (unsigned int)v19,
    (unsigned int)&v15,
    a1,
    (__int64)a2);
  LOBYTE(v11) = BYTE1(v16);
  v12 = v16;
  LOBYTE(v13) = v16;
  Microsoft::Diagnostics::CAsimovUploader::PersistEvent(v4, v19, v13, v11);
  if ( v12 )
    Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer(v4);
  else
    Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer(v4);
  if ( v19[3] >= (void *)8 )
    operator delete(v19[0]);
  return 0LL;
}
