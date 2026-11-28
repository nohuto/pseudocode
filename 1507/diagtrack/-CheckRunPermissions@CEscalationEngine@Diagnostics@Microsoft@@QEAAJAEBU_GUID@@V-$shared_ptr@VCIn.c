/*
 * XREFs of ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@I@Z @ 0x180031E10
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@IAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x180031364 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x1800054F8 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CEscalationEngine::CheckRunPermissions(
        __int64 a1,
        __int64 a2,
        GUID **a3,
        char a4,
        int a5)
{
  int v8; // edx
  int v9; // ebx
  const wchar_t *v10; // rcx
  __int64 v11; // r8
  GUID *v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v15; // [rsp+88h] [rbp+20h] BYREF

  Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v15, 0);
  v8 = 0;
  if ( (v15 & 0x40) != 0 )
    v8 = 64;
  if ( (v15 & 0x80) != 0 )
    v8 |= 0x80u;
  if ( (v15 & 0x100) != 0 )
    v8 |= 0x100u;
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  if ( (unsigned __int8)(a4 - 1) <= 1u )
  {
    v9 = -2017128421;
    v10 = L"Escalation for scenario failed.";
    v11 = 8LL;
  }
  else if ( !a4 )
  {
    v9 = -2017128420;
    v10 = L"Setup for scenario failed.";
    v11 = 20LL;
  }
  if ( (a5 & v8) == a5 )
  {
    v9 = 0;
  }
  else
  {
    v12 = &GUID_NULL;
    if ( *a3 )
      v12 = *a3;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(a2, v12, v11, 900LL, v9, 3, v10);
    if ( v9 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x16A,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
        (const char *)(unsigned int)v9);
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a3);
  return (unsigned int)v9;
}
